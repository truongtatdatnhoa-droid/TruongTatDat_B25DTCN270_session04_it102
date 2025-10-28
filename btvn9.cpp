#include <stdio.h>

int main() {
    int ngay, thang, nam;
    int hopLe = 0;

    printf("Nhap ngay: ");
    scanf("%d", &ngay);

    printf("Nhap thang: ");
    scanf("%d", &thang);

    printf("Nhap nam: ");
    scanf("%d", &nam);

    // Kiểm tra năm nhuận
    int namNhuan = (nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0);

    // Kiểm tra tháng hợp lệ
    if (thang >= 1 && thang <= 12) {
        switch (thang) {
            case 1: case 3: case 5: case 7: case 8: case 10: case 12:
                if (ngay >= 1 && ngay <= 31) hopLe = 1;
                break;
            case 4: case 6: case 9: case 11:
                if (ngay >= 1 && ngay <= 30) hopLe = 1;
                break;
            case 2:
                if (namNhuan && ngay >= 1 && ngay <= 29) hopLe = 1;
                else if (!namNhuan && ngay >= 1 && ngay <= 28) hopLe = 1;
                break;
        }
    }

    if (hopLe) {
        printf("Ngay thang nam hop le\n");
    } else {
        printf("Ngay thang nam khong hop le\n");
    }

    return 0;
}