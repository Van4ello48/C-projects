#include <stdio.h>
#include <windows.h>




int main() {
    SetConsoleOutputCP(CP_UTF8);

    int birth_year, current_year, age;

    scanf("%d %d", &birth_year, &current_year);
    age = current_year - birth_year;
    printf("Result: %d", age);

    return 0;
}