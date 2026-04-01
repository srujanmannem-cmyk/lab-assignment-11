#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int a[n], b[n];

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(int i = 0; i < n; i++)
        scanf("%d", &b[i]);

    
    for(int i = 0; i < n/2; i++) {
        int temp = b[i];
        b[i] = b[n - i - 1];
        b[n - i - 1] = temp;
    }

    int i = 0, j = 0;
    int result[2*n], k = 0;

    
    while(i < n && j < n) {
        if(a[i] < b[j])
            result[k++] = a[i++];
        else
            result[k++] = b[j++];
    }

    while(i < n)
        result[k++] = a[i++];

    while(j < n)
        result[k++] = b[j++];

    
    for(i = 0; i < 2*n; i++)
        printf("%d ", result[i]);

    return 0;
}