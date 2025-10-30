#include <stdio.h>
#include <math.h>

int main() {
    int n, temp_n, chu_so, tong = 0;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    temp_n = n;
    
   
    while (temp_n > 0) {
        chu_so = temp_n % 10;
        tong += pow(chu_so, 3);
        temp_n /= 10;
    }

    if (tong == n) {
        printf("%d la so Armstrong\n", n);
    } else {
        printf("%d khong la so Armstrong\n", n);
    }

    return 0;
}


