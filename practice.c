#include <stdio.h>
#define INCH 2.54
#include "console.h"

void arithmetic(void)
{
    int a = 1, b = 0;
    printf("Введите два целых числа. Первое число не равно нулю: ");
    scanf("%d%d", &a, &b);
    printf("Введено число %d. Сумма: %lld, разность: %lld, произведение: %lld\n",
           a, (long long)b + a, (long long)b - a, (long long)b * a);
    printf("Частное: %lld, остаток: %lld\n", (long long)b / a, (long long)b % a);
}

void inches(void)
{
    int n = 0;
    printf("Введите число дюймов: ");
    scanf("%d", &n);
    printf("%d дюймов: %.2f см (англ.), %.2f см (исп.)\n", n, n * INCH, n * 2.32166);
}

void digits(void)
{
    int n = 100;
    printf("Введите число от 100 до 999: ");
    scanf("%d", &n);
    int a = n / 100, b = n / 10 % 10, c = n % 10;
    puts(" Последняя     Первая      Сумма   Обратное");
    printf("%10d %10d %10d %10.3d\n", c, a, a + b + c, c * 100 + b * 10 + a);
}

int main(void)
{
    russian();

    arithmetic();
    inches();
    digits();
    return 0;
}
