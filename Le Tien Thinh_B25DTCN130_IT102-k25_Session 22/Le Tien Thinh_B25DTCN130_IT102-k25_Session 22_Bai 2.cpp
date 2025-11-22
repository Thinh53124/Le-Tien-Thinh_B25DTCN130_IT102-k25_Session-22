#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phoneNumber[15];
    char email[50];
};

void enterContact(struct Contact *arr, int *length) {
    printf("Nhap so luong lien he: ");
    scanf("%d", length);
    getchar();

    for (int i = 0; i < *length; i++) {
        printf("\nNguoi lien he thu %d:\n", i + 1);

        printf("Ten nguoi lien he: ");
        fgets(arr[i].name, sizeof(arr[i].name), stdin);
        arr[i].name[strcspn(arr[i].name, "\n")] = '\0';

        printf("So dien thoai: ");
        scanf("%s", arr[i].phoneNumber);
        getchar();

        printf("Email nguoi lien he: ");
        fgets(arr[i].email, sizeof(arr[i].email), stdin);
        arr[i].email[strcspn(arr[i].email, "\n")] = '\0';
    }
}

void printContact(struct Contact *arr, int length) {
    printf("\n=========== Danh sach lien he ===========\n");
    for (int i = 0; i < length; i++) {
        printf("| Name: %s | Phone: %s | Email: %s |\n",
               arr[i].name, arr[i].phoneNumber, arr[i].email);
    }
}

void searchContact(struct Contact *arr, int length) {
    char keyword[50];
    int found = 0;

    printf("Nhap ten nguoi lien he can tim: ");
    getchar();
    fgets(keyword, sizeof(keyword), stdin);
    keyword[strcspn(keyword, "\n")] = '\0';

    for (int i = 0; i < length; i++) {
        if (strstr(arr[i].name, keyword) != NULL) {
            found = 1;
            printf("| Name: %s | Phone: %s | Email: %s |\n",
                   arr[i].name, arr[i].phoneNumber, arr[i].email);
        }
    }

    if (!found) {
        printf("Khong tim thay nguoi lien he!\n");
    }
}

void deleteContactName(struct Contact *arr, int *length) {
    char name[50];
    int found = 0;

    printf("Nhap ten nguoi lien he can xoa: ");
    getchar();
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    for (int i = 0; i < *length; i++) {
        if (strcmp(arr[i].name, name) == 0) {
            found = 1;

            for (int j = i; j < *length - 1; j++) {
                arr[j] = arr[j + 1];
            }

            (*length)--;
            printf("Xoa lien he thanh cong!\n");
            return;
        }
    }

    if (!found) {
        printf("Khong tim thay nguoi lien he co ten %s\n", name);
    }
}

int main() {
    struct Contact arr[100];
    int length = 0;
    int choice = 0;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Them lien he moi\n");
        printf("2. Hien thi tat ca lien he\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                enterContact(arr, &length);
                break;
            case 2:
                printContact(arr, length);
                break;
            case 3:
                searchContact(arr, length);
                break;
            case 4:
                deleteContactName(arr, &length);
                break;
            case 5:
                printf("Da thoat chuong trinh!\n");
                return 0;
            default:
                printf("Vui long chon tu 1 -> 5!\n");
        }
    } while (1);

    return 0;
}

