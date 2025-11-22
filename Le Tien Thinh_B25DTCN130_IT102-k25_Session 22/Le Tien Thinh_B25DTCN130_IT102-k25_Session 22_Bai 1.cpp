#include <stdio.h>
#include <string.h>
#include <math.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void enterInfo(struct Student *arr, int *length) {
    printf("Nhap so luong hoc sinh: ");
    scanf("%d", length);
    getchar();

    for (int i = 0; i < *length; i++) {
        printf("\nHoc sinh thu %d:\n", i + 1);

        printf("Ten hoc sinh: ");
        fgets(arr[i].name, sizeof(arr[i].name), stdin);
        arr[i].name[strcspn(arr[i].name, "\n")] = '\0';

        printf("Tuoi hoc sinh: ");
        scanf("%d", &arr[i].age);
        getchar();

        printf("Nhap diem: ");
        scanf("%f", &arr[i].grade);
        getchar();
    }
}

void printInfo(struct Student *arr, int length) {
    printf("\n=========== Danh sach hoc sinh ===========\n");
    for (int i = 0; i < length; i++) {
        printf("| Name: %s | Tuoi: %d | Diem: %.2f |\n",arr[i].name, arr[i].age, arr[i].grade);
    }
}

void Average(struct Student *arr, int length) {
    float sum = 0;

    for (int i = 0; i < length; i++) {
        sum += arr[i].grade;
    }

    float avg = sum / length;
    printf("Diem trung binh cua tat ca hoc sinh: %.2f\n", avg);
}

int main() {
    struct Student arr[100];
    int length = 0;
    int choice = 0;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh cua tat ca hoc sinh\n");
        printf("4. Thoat\n")
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1:
                enterInfo(arr, &length);
                break;

            case 2:
                printInfo(arr, length);
                break;

            case 3:
                if (length > 0)
                    Average(arr, length);
                else
                    printf("Chua co du lieu de tinh diem!\n");
                break;
			
			case 4:
				printf("Da thoat chuong trinh!\n");
				return 0;
				
            default:
                printf("Vui long chon tu 1 -> 3!\n");
        }

    } while (1);

    return 0;
}

