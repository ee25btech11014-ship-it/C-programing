#include<stdio.h>
void sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

float findMedian(int arr[], int n) {
    sort(arr, n);

    if (n % 2 != 0) {
        return arr[n / 2];   // odd → middle element
    } else {
        return (arr[(n - 1) / 2] + arr[n / 2]) / 2.0; // even → avg of 2
    }
}

int main() {
    int arr[] = {24, 36, 46, 17, 18, 25, 35};
    int n = sizeof(arr) / sizeof(arr[0]);

    float median = findMedian(arr, n);
    printf("Median = %.2f\n", median);

    return 0;
}

