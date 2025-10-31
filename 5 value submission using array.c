#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int sum = 0;
    int *ptr = arr;
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("The array has %d elements.\n", n);
    for (int i = 0; i < n; i++) {
        sum += *(ptr + i);
    }
    printf("Sum = %d\n", sum);
    return 0;
}
