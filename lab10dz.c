#include <stdio.h>
#include <locale.h>
// Функция вычисления площади прямоугольного треугольника
float S_triangle(float a, float b) {
    return (a * b) / 2;
}

// Функция вывода определения
void print_definition() {
    printf("Прямоугольный треугольник - треугольник, у которого один угол равен 90 градусам\n");
}

// Функция рисования треугольника
void draw_treygolnik(int height, char symbol) {
    for (int i = 1; i <= height; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%c", symbol);
        }
        printf("\n");
    }
}

int main() {
    setlocale(LC_CTYPE, "RUS");
    float a, b;
    int choice;

    printf("Введите катет a: ");
    scanf("%f", &a);
    printf("Введите катет b: ");
    scanf("%f", &b);

    do {
        printf("\n=== МЕНЮ ===\n");
        printf("1) Рассчитать площадь\n");
        printf("2) Вывести определение фигуры\n");
        printf("3) Нарисовать фигуру\n");
        printf("0) Выход\n");
        printf("Выберите операцию: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Площадь треугольника: %.2f\n", S_triangle(a, b));
            break;

        case 2:
            print_definition();
            break;

        case 3:
            printf("Введите символ для рисования: ");
            char symbol;
            scanf(" %c", &symbol);
            printf("Введите высоту треугольника: ");
            int height;
            scanf("%d", &height);
            draw_treygolnik(height, symbol);
            break;

        case 0:
            printf("До свидания!\n");
            break;

        default:
            printf("Неверный выбор!\n");
        }
    } while (choice != 0);

    return 0;
}