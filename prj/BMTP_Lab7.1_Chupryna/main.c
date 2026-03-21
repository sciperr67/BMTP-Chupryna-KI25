#include <stdio.h>
#include <stdlib.h>
#include <wchar.h>
#include <fcntl.h>
#include <io.h>

void printAnnotation71() {
    wprintf(L"======================================================\n");
    wprintf(L"|                 АНОТАЦІЯ ПРОГРАМИ                  |\n");
    wprintf(L"======================================================\n");
    wprintf(L"| Програма шукає слово 'програма' у реченні.         |\n");
    wprintf(L"| Розробник: Чуприна Станіслав, КІ-25                |\n");
    wprintf(L"======================================================\n\n");
}

int main() {
    _setmode(_fileno(stdout), _O_U16TEXT);
    _setmode(_fileno(stdin), _O_U16TEXT);
    _setmode(_fileno(stderr), _O_U16TEXT);

    printAnnotation71();
    wprintf(L"Введіть речення (закінчення '.', '!' або '?'):\n> ");

    wchar_t textBuffer[512];
    if (fgetws(textBuffer, 512, stdin) == NULL) {
        return 1;
    }

    int idx = 0;
    while (textBuffer[idx] != L'\0') {
        wchar_t sym = textBuffer[idx];
        if (sym >= L'А' && sym <= L'Я') {
            textBuffer[idx] = sym + 32;
        } else if (sym == L'І') {
            textBuffer[idx] = L'і';
        } else if (sym == L'Ї') {
            textBuffer[idx] = L'ї';
        } else if (sym == L'Є') {
            textBuffer[idx] = L'є';
        } else if (sym == L'Ґ') {
            textBuffer[idx] = L'ґ';
        } else if (sym >= L'A' && sym <= L'Z') {
            textBuffer[idx] = sym + 32;
        }
        idx++;
    }

    wprintf(L"\n---------------- РЕЗУЛЬТАТИ ----------------\n");
    if (wcsstr(textBuffer, L"\x043F\x0440\x043E\x0433\x0440\x0430\x043C\x0430") != NULL) {
        wprintf(L">> Слово 'програма' ЗНАЙДЕНО у тексті!\n");
    } else {
        wprintf(L">> Слово 'програма' НЕ ЗНАЙДЕНО у тексті.\n");
    }
    wprintf(L"--------------------------------------------\n\n");

    wprintf(L"Натисніть Enter для виходу...");
    fgetws(textBuffer, 512, stdin);
    return 0;
}
