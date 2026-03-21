#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

void printAbout() {
    printf("╔══════════════════════════════════════════════════════╗\n");
    printf("║                  АНОТАЦІЯ ПРОГРАМИ                   ║\n");
    printf("╠══════════════════════════════════════════════════════╣\n");
    printf("║ Обробка 16 натуральних чисел. Знаходження порядкових ║\n");
    printf("║ номерів найбільшого та найменшого елементів.         ║\n");
    printf("╚══════════════════════════════════════════════════════╝\n");
    printf("\n╔══════════════════════════════════════════════════════╗\n");
    printf("║                ПРО РОЗРОБНИКА (About)                ║\n");
    printf("╠══════════════════════════════════════════════════════╣\n");
    printf("║ Розробник: Чуприна Станіслав                         ║\n");
    printf("║ Група: КІ-25                                         ║\n");
    printf("╚══════════════════════════════════════════════════════╝\n\n");
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    printAbout();

    int values[16];
    int maxIndex = 0;
    int minIndex = 0;
    int currentStep = 0;

    printf("Введіть послідовно 16 НАТУРАЛЬНИХ чисел (цілі числа > 0):\n");

    while (currentStep < 16) {
        printf("Число [%d]: ", currentStep + 1);

        // Зчитуємо ціле число
        if (scanf("%d", &values[currentStep]) != 1) {
            printf(" -> ПОМИЛКА: Введено літери або некоректні дані. Введіть число.\n");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            continue;
        }

        // Перевірка на дробові числа (наприклад, якщо ввели 0.3)
        char nextChar = getchar();
        if (nextChar == '.' || nextChar == ',') {
            printf(" -> ПОМИЛКА: Дробові числа не є натуральними. Введіть ціле число > 0.\n");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            continue;
        } else if (nextChar != '\n' && nextChar != ' ') {
            // Очищення буфера, якщо після числа йде якесь сміття
            int ch = nextChar;
            while (ch != '\n' && ch != EOF) ch = getchar();
        }

        // Перевірка на натуральність (число має бути строго більше нуля)
        if (values[currentStep] <= 0) {
            printf(" -> ПОМИЛКА: Число %d не є натуральним. Введіть число > 0.\n", values[currentStep]);
            continue;
        }

        // Пошук індексів найбільшого і найменшого елементів
        if (currentStep > 0) {
            if (values[currentStep] > values[maxIndex]) {
                maxIndex = currentStep;
            }
            if (values[currentStep] < values[minIndex]) {
                minIndex = currentStep;
            }
        }

        currentStep++;
    }

    printf("\n┌──────────────────────────────────────────────────────┐\n");
    printf("│ РЕЗУЛЬТАТИ ОБЧИСЛЕНЬ                                 │\n");
    printf("├──────────────────────────────────────────────────────┤\n");
    printf("│ Найбільше число: №%-34d │\n", maxIndex + 1);
    printf("│ Найменше число: №%-35d │\n", minIndex + 1);
    printf("└──────────────────────────────────────────────────────┘\n\n");

    printf("Натисніть Enter для завершення...");
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
    getchar();

    return 0;
}
