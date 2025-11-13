#include <stdio.h>

int main() {
    int arr[] = {6, 7, 7, 8, 9, 12, 14, 15, 18, 19, 20, 21};
    int target = 18;
    int low = 0, high = 11;
    int found = 0;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == target) {
            printf("Element found at index %d\n", mid);
            found = 1;
            break;
        } 
        else if (arr[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if (!found)
        printf("Element not found\n");

    return 0;
}
