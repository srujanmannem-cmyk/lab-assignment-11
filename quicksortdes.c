#include <stdio.h>

void quickSort(float arr[], int low, int high);
int partition(float arr[], int low, int high);

int main() {
    int N;
    scanf("%d", &N);
    float arr[N];
    for(int i = 0; i < N; i++) {
        scanf("%f", &arr[i]);
    }
    quickSort(arr, 0, N - 1);
    for(int i = 0; i < N; i++) {
        printf("%.2f ", arr[i]);
    }
    printf("\n");
    return 0;
}

void quickSort(float arr[], int low, int high) {
    if(low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int partition(float arr[], int low, int high) {
    float pivot = arr[high];
    int i = low - 1;
    for(int j = low; j < high; j++) {
        if(arr[j] >= pivot) {  
            i++;
            float temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    float temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    return i + 1;
}
