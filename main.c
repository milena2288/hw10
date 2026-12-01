#define _CRT_SECURE_NO_DEPRECATE
#include <locale.h>
#include <stdio.h>

float area_triangle(float a, float b);
void print_definition();
void draw_triangle(int a, int b, char c);

int main() {
    setlocale(LC_CTYPE, "RUS");

    char c;
    int a, b, choice;
    puts("Введите символ для рисунка (например * или #):");
    scanf(" %c", &c);
    puts("Введите длины катетов a и b:");
    scanf("%d %d", &a, &b);
    if (a <= 0 || b <= 0) {
        puts("Длины катетов должны быть положительными");
        return 0;
    }

    do {
        puts("1 — рассчитать площадь");
        puts("2 — вывести определение фигуры");
        puts("3 — нарисовать фигуру");
        puts("0 — выход");
        puts("Выберите пункт меню:");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Площадь треугольника: %.2f\n", area_triangle(a, b));
            break;
        case 2:
            print_definition();
            break;
        case 3:
            draw_triangle(a, b, c);
            break;
        case 0:
            break;
        default:
            puts("Такого пункта меню нет");
        }
    } while (choice != 0);

    return 0;
}

// Вариант 3. Заполненный прямоугольный треугольник.
float area_triangle(float a, float b) {
    return a * b / 2;
}

void print_definition() {
    puts("Прямоугольный треугольник — треугольник, у которого один из углов прямой.");
    puts("Стороны при прямом угле называются катетами, сторона напротив — гипотенузой.");
}

void draw_triangle(int a, int b, char c) {
    for (int i = 0; i < b; i++) {
        int width = a * (i + 1) / b;
        if (width < 1) width = 1;

        for (int j = 0; j < width; j++)
            putchar(c);
        putchar('\n');
    }
}
