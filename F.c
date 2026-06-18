#include <stdio.h>

int min_max(int arr[], int n) {
    int max_val = arr[0];
    int min_val = arr[0];

    for (int i = 1; i < n; i++) { // Started at 1 since arr[0] is already min/max
        if (arr[i] < min_val) {
            min_val = arr[i];
        } else if (arr[i] > max_val) {
            max_val = arr[i];
        }
    }
    return (max_val - min_val) * 2;
}

int main() {
    int T;
    if (scanf("%d", &T) != 1) return 0;

    while (T--) {
        int n;
        if (scanf("%d", &n) != 1) break;

        int arr[100]; // Use a fixed upper bound if constraints allow, or malloc
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[j]);
        }

        int res = min_max(arr, n);
        printf("%d\n", res);
    }

    return 0;
}
