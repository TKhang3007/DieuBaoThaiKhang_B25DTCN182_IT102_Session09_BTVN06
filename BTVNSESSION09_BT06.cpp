#include <stdio.h>

int main() {
    int n, x, found = 0;

    // Nhap so phan tu cua mang
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    // Nhap cac phan tu cua mang
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Nhap gia tri can tim
    printf("Nhap gia tri can tim x: ");
    scanf("%d", &x);

    // Kiem tra va in vi tri xuat hien cua x
    printf("Vi tri cua x trong mang (neu co):\n");
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("x xuat hien tai vi tri %d\n", i); // Vi tri tinh tu 0
            found = 1;
        }
    }

    if (!found) {
        printf("x khong xuat hien trong mang.\n");
    }

    return 0;
}