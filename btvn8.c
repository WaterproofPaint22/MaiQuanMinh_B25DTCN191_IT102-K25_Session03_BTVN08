#include <stdio.h>
int main() {
    int number, a, b, c, d, songhichdao;
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &number);
    a = number / 1000;
    b = (number / 100) % 10;
    c = (number / 10) % 10;
    d = number % 10;
    songhichdao = 1000 * d + 100 * c + 10 * b + a;
    printf("So nghich dao cua %d la: %d", number, songhichdao);
    return 0;
}

