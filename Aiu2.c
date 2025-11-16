#include <stdio.h>
#include <string.h>

int main(){
    char str[100];
    int choice, luachon;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    do {
        printf("\n=================== MENU ===================\n");
        printf("1. In ra chuoi toan bo ky tu chuyen thanh CHU HOA\n");
        printf("2. In ra chuoi toan bo ky tu chuyen thanh chu thuong\n");
        printf("Nhap choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                for (int i = 0; str[i] != '\0'; i++){
                    if (str[i] >= 'a' && str[i] <= 'z'){
                        str[i] -= 32;
                    }
                }
                printf("Chuoi sau khi chuyen thanh CHU HOA: %s", str);
                break;

            case 2:
                for (int i = 0; str[i] != '\0'; i++){
                    if (str[i] >= 'A' && str[i] <= 'Z'){
                        str[i] += 32;
                    }
                }
                printf("Chuoi sau khi chuyen thanh chu thuong: %s", str);
                break;

            default:
                printf("Lua chon khong hop le! Hay nhap 1 hoac 2.\n");
        }

        printf("\nBan co muon tiep tuc? (1: Co / 2: Khong): ");
        scanf("%d", &luachon);

    } while (luachon == 1);

    return 0;
}
