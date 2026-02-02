#include<stdio.h>
int main() {
    int a[20], b[21];
    int i, n, m, ele, j = 0;

    printf("enter size ");
    scanf("%d", &n);

    printf("enter insertion point ");
    scanf("%d", &m);

    printf("enter element ");
    scanf("%d", &ele);

    printf("array elements ");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Left to right copy + insert
    for(i = 0; i < n + 1; i++) {
        if(i == m) {
            b[i] = ele;
        } else {
            b[i] = a[j];
            j++;
        }
    }

    printf("Array after insertion ");
    for(i = 0; i < n + 1; i++) {
        printf("%d ", b[i]);
    }

    return 0;
}
