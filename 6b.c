#include <stdio.h>


int binarySearch(int arr[], int n, int item) {
int low = 0;
int high = n - 1;
while (low <= high) {
    int mid = (low + high) / 2;
    printf("%d\n", arr[mid]);
    if (arr[mid] == item) {
        return mid;
    } else if (arr[mid] < item) {
        low = mid + 1;
    } else {
        high = mid - 1;
    }
}
return -1;
	
	
	
}

int main() {
    int N, item;
    scanf("%d", &N); // Read the size of the list
	
	// Read the list and sort the listint arr[100];
int arr[100];
for (int i = 0; i < N; i++) {
    scanf("%d", &arr[i]);
}
for (int i = 0; i < N - 1; i++) {
    for (int j = 0; j < N - i - 1; j++) {
        if (arr[j] > arr[j + 1]) {
            int temp = arr[j];
            arr[j] = arr[j + 1];
            arr[j + 1] = temp;
        }
    }
}
	// Read the item to be searched
	scanf("%d", &item);
    int index = binarySearch(arr, N, item); // Perform binary search
    printf("%d\n", index); // Print the index if the item is found
    return 0;
}
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             
