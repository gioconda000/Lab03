#include <stdio.h>
#include "console.h"

int main(void)
{
    russian();

    double frequency = 2;

    printf("Введите положительную частоту процессора в ГГц: ");
    scanf("%lf", &frequency);

    double seconds = 1.0 / (frequency * 1e9);
    double nanoseconds = 1.0 / frequency;
    printf("Длительность такта: %.9g с = %.9g нс\n", seconds, nanoseconds);
    return 0;
}
