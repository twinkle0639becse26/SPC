#include <stdio.h>
int isSorted(int arr[], int n) {
    // Base case
    if (n == 1) {
        return 1;
    }
    // Check last two elements
    if (arr[n - 1] < arr[n - 2]) {
        return 0;
    }
    // Recursive call
    return isSorted(arr, n - 1);
}
int main() {
    int n;
    scanf("%d", &n);
    int arr[1000];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    if (isSorted(arr, n)) {
        printf("Sorted");
    } else {
        printf("Not Sorted");
    }
    return 0;
}
