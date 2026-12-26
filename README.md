
# List vs Set Lookup in C++

## Practical Task 01

### About This Project
This is my first C++ practical project. In this project, I have compared the searching performance of Vector, Set, and Unordered Set.

I generated 1,000,000 random integers and selected 1,000 values to search in these data structures. Then I measured the time taken by each one to find the values.

### What I Did
- Generated random integers using the random library.
- Stored the numbers in a vector.
- Created a set and an unordered set.
- Selected 1,000 random values for searching.
- Checked how much time each data structure took.
- Compared the searching results.

### Tools and Libraries
- C++
- Vector
- Set
- Unordered Set
- Random
- Chrono

### Time Complexity

| Data Structure | Searching Time |
|---|---|
| Vector | O(n) |
| Set | O(log n) |
| Unordered Set | O(1) Average |

### Conclusion
Through this practical, I learned how different data structures work and how their searching performance can be different. I also learned how to measure execution time in C++.

