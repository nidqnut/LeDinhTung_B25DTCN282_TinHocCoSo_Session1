#include <stdio.h>

int main() {
    int num;
    int sum = 0;
    int count = 0;

    printf("Nhap cac so (nhap 0 de dung): \n");

    while (1) {
        scanf("%d", &num);

        if (num == 0) {
            break;  
        }

        sum += num;
        count++;
    }

    if (count > 0) {
        printf("Tong = %d\n", sum);
        printf("Trung binh = %.2f\n", (float)sum / count);
    } else {
        printf("Khong co so nao de tinh!\n");
    }

    return 0;
}
