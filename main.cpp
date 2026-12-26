
#include <iostream>
#include <vector>
#include <set>
#include <unordered_set>
#include <random>
#include <algorithm>
#include <numeric>
#include <chrono>

using namespace std;
using namespace chrono;

int main() {


    vector<int> data;

    random_device rd;
    mt19937 gen(rd());

    uniform_int_distribution<int> dist(1, 10000000);

    for (int i = 0; i < 1000000; i++) {
        data.push_back(dist(gen));
    }

    cout << "Total numbers generated: "
         << data.size() << endl;


    vector<int> targets;
    vector<int> indices(data.size());

    iota(indices.begin(), indices.end(), 0);
    shuffle(indices.begin(), indices.end(), gen);

    for (int i = 0; i < 1000; i++) {
        targets.push_back(data[indices[i]]);
    }

    cout << "Total search values: "
         << targets.size() << endl;


    set<int> orderedSet(data.begin(), data.end());

    unordered_set<int> unorderedSet(
        data.begin(), data.end()
    );

    cout << "Set size: " << orderedSet.size() << endl;
    cout << "Unordered Set size: "
         << unorderedSet.size() << endl;


    auto start1 = high_resolution_clock::now();

    int found1 = 0;

    for (int x : targets) {
        if (find(data.begin(), data.end(), x) != data.end()) {
            found1++;
        }
    }

    auto end1 = high_resolution_clock::now();

    auto time1 = duration_cast<microseconds>(
        end1 - start1
    ).count();


    auto start2 = high_resolution_clock::now();

    int found2 = 0;

    for (int x : targets) {
        if (orderedSet.find(x) != orderedSet.end()) {
            found2++;
        }
    }

    auto end2 = high_resolution_clock::now();

    auto time2 = duration_cast<microseconds>(
        end2 - start2
    ).count();


    auto start3 = high_resolution_clock::now();

    int found3 = 0;

    for (int x : targets) {
        if (unorderedSet.find(x) != unorderedSet.end()) {
            found3++;
        }
    }

    auto end3 = high_resolution_clock::now();

    auto time3 = duration_cast<microseconds>(
        end3 - start3
    ).count();


    cout << "\n===== SEARCH RESULTS =====" << endl;

    cout << "Vector found: " << found1 << endl;
    cout << "Set found: " << found2 << endl;
    cout << "Unordered Set found: " << found3 << endl;

    cout << "\n===== SEARCHING TIME =====" << endl;

    cout << "Vector time: "
         << time1 << " microseconds" << endl;

    cout << "Set time: "
         << time2 << " microseconds" << endl;

    cout << "Unordered Set time: "
         << time3 << " microseconds" << endl;

    return 0;
}
