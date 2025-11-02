#include<stdio.h>

int main(){
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        int x;
        while (1) {
            printf("Nhap a[%d] (so le): ", i);
            scanf("%d", &x);
            if (x % 2 != 0) {
                a[i] = x;
                break;
            }
            printf("Khong hop le! Vui long nhap so le.\n");
        }
    }

    printf("Mang so le: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
