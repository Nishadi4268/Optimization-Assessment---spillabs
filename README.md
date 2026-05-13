# Optimal Patrol Path Around Machines

## Problem Summary

Given `N` axis-aligned rectangles, the task is to find the minimum-length closed boundary that contains all of them. The boundary cannot pass through any machine interior.

## Solution Idea

The minimum enclosing boundary is the perimeter of the **convex hull** formed by all rectangle corner points.

### Steps

1. Read each rectangle using two opposite corners: `(x1, y1)` and `(x2, y2)`.
2. Generate its four vertices.
3. Collect vertices from all rectangles.
4. Build a convex hull using **Andrew's Monotone Chain** algorithm.
5. Sum distances of consecutive hull points to get the final perimeter.

## Why This Works

Any shortest valid enclosing loop over planar points is the convex envelope of those points. Since each rectangle is fully represented by its corners, the hull of all corners gives the minimum convex boundary that encloses every rectangle.

## Complexity

- Let `M = 4N` points.
- Sorting points: `O(M log M)`
- Hull construction: `O(M)`
- Perimeter computation: `O(H)`, where `H` is hull size

Overall complexity: `O(M log M)`.

## Project Structure

- `main.cpp`: C++ implementation
- `sample_input.txt`: sample input
- `sample_output.txt`: expected output for sample input

## Build And Run

### Windows (PowerShell)

```bash
g++ .\\main.cpp -O2 -std=c++17 -o main.exe
Get-Content .\\sample_input.txt | .\\main.exe
```

### Linux/macOS

```bash
g++ ./main.cpp -O2 -std=c++17 -o main
./main < sample_input.txt
```

## Input Format

1. First line: integer `N` (number of rectangles)
2. Next `N` lines: `x1 y1 x2 y2`

## Output Format

Print the minimum perimeter as a floating-point value with 10 decimal places.

## Sample Input

```text
2
0 0 2 1
3 0 4 2
```

## Sample Output

```text
12.4721359550
```
