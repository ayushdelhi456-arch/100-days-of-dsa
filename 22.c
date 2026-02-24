#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    
    int arr[1000];
    
    // Read n integers
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    // Print all n integers
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");
    
    return 0;
}
