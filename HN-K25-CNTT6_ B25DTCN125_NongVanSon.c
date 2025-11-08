#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h> 

#define MAX 100
void nhapMang(int a[], int *n);
void xuatMang(int a[], int n);
int tinhTong(int a[], int n);
void timMaxMin(int a[], int n, int *max, int *min);
int laSoNguyenTo(int n);
void timSoNguyenTo(int a[], int n);
void sapXepGiamDan(int a[], int n);
void nhapMang(int a[], int *n) {
    do {
        printf("Nhap so luong phan tu (1 - %d): ", MAX);
        scanf("%d", n);
        if (*n <= 0 || *n > MAX) {
            printf("So luong phan tu khong hop le! Vui long nhap lai.\n");
        }
    } while (*n <= 0 || *n > MAX);

    for (int i = 0; i < *n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }
}
void xuatMang(int a[], int n) {
    if (n == 0) {
        printf("\nMang rong!\n");
        return;
    }
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int tinhTong(int a[], int n) {
    if (n == 0) return 0;
    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong += a[i];
    }
    return tong;
}

void timMaxMin(int a[], int n, int *max, int *min) {
    if (n == 0) {
        printf("\nMang rong!\n");
        return;
    }
    *max = *min = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > *max) *max = a[i];
        if (a[i] < *min) *min = a[i];
    }
}

int laSoNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void timSoNguyenTo(int a[], int n) {
    if (n == 0) {
        printf("\nMang rong!\n");
        return;
    }
    int found = 0;
    printf("Cac so nguyen to trong mang: ");
    for (int i = 0; i < n; i++) {
        if (laSoNguyenTo(a[i])) {
            printf("%d ", a[i]);
            found = 1;
        }
    }
    if (!found) printf("Khong co so nguyen to nao!");
    printf("\n");
}

void sapXepGiamDan(int a[], int n) {
    if (n == 0) {
        printf("\nMang rong!\n");
        return;
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] < a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("Mang da duoc sap xep giam dan.\n");
}
int main() {
    int a[MAX], n = 0;
    int choice;
    int max, min;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap mang\n");
        printf("2. Xuat mang\n");
        printf("3. Tinh tong cac phan tu trong mang\n");
        printf("4. Tim phan tu lon nhat va nho nhat\n");
        printf("5. Tim cac phan tu la so nguyen to trong mang\n");
        printf("6. Sap xep mang giam dan\n");
        printf("7. Thoat\n");
        printf("==========================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(a, &n);
                break;
            case 2:
                xuatMang(a, n);
                break;
            case 3:
                printf("Tong cac phan tu: %d\n", tinhTong(a, n));
                break;
            case 4:
                timMaxMin(a, n, &max, &min);
                if (n > 0) printf("Max = %d, Min = %d\n", max, min);
                break;
            case 5:
                timSoNguyenTo(a, n);
                break;
            case 6:
                sapXepGiamDan(a, n);
                break;
            case 7:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 7);

    getch();
    return 0;
}

