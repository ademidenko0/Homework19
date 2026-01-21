#include <stdio.h>
#include <locale.h>

#define SIZE 5

typedef struct {
    char lastName[30];
    char firstName[30];
    char middleName[30];
    char position[30];
    float salary;
    int day;
    int month;
    int year;
} employee;

void fill_array(employee* emp, int size) {
    for (int i = 0; i < size; i++) {
        printf("\nСотрудник %d\n", i + 1);
        printf("Фамилия: ");   
        scanf("%s", emp[i].lastName);
        printf("Имя: ");       
        scanf("%s", emp[i].firstName);
        printf("Отчество: ");  
        scanf("%s", emp[i].middleName);
        printf("Должность: "); 
        scanf("%s", emp[i].position);
        printf("Зарплата: ");  
        scanf("%f", &emp[i].salary);
        printf("Дата рождения (д м г): ");
        scanf("%d %d %d", &emp[i].day, &emp[i].month, &emp[i].year);
    }
}

int writefile(char* fname, employee* emp, int size) {
    FILE* out;

    if ((out = fopen(fname, "wt")) == NULL) {
        printf("Ошибка открытия файла для записи\n");
        return 0;
    }

    for (int i = 0; i < size; i++) {
        fprintf(out,
            "%s %s %s %s %.2f %d %d %d\n",
            emp[i].lastName,
            emp[i].firstName,
            emp[i].middleName,
            emp[i].position,
            emp[i].salary,
            emp[i].day,
            emp[i].month,
            emp[i].year
        );
    }

    fclose(out);
    return 1;
}

void main() {
    setlocale(LC_ALL, "RUS");
    employee staff[SIZE];

    fill_array(staff, SIZE);

    if (writefile("employees.txt", staff, SIZE))
        printf("\nДанные успешно записаны в файл employees.txt\n");
    else
        printf("\nОшибка записи в файл\n");

    system("pause");
}
