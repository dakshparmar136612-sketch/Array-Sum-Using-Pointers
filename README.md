# C Array Sum Using Pointer

A simple C program that calculates the sum of array elements using pointer arithmetic.

## Example

```text
The array has 5 elements.
Sum = 15
```

## Concepts Used

- Arrays
- Pointers
- Pointer arithmetic
- `sizeof` operator
- `for` loop
- `printf()`

## How It Works

The pointer `ptr` stores the address of the first element of the array.

The expression:

```c
*(ptr + i)
```

is used to access each array element using pointer arithmetic.

## Requirements

- C compiler such as GCC, Code::Blocks, or Visual Studio

## How to Run

Compile the program:

```bash
gcc array_sum_pointer.c -o array_sum_pointer
```

Run the program:

```bash
./array_sum_pointer
```
