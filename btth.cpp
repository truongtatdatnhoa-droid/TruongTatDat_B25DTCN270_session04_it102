#include <stdio.h>

int main() {
    int namSinh, namHienTai, tuoi;
    int gioiTinh; // 1 = Nam, 0 = Nu
    float diemTB;

    // Nhập thông tin
    printf("Nhap nam hien tai: ");
    scanf("%d", &namHienTai);

    printf("Nhap nam sinh: ");
    scanf("%d", &namSinh);

    // Kiểm tra năm sinh hợp lệ
    if (namSinh <= 1900 || namSinh > namHienTai) {
        printf("Nam sinh khong hop le.\n");
        return 1;
    }

    printf("Nhap gioi tinh (1 = Nam, 0 = Nu): ");
    scanf("%d", &gioiTinh);

    printf("Nhap diem trung binh: ");
    scanf("%f", &diemTB);

    // Tính tuổi
    tuoi = namHienTai - namSinh;

    // Xếp loại học lực
    int xepLoai; // 1 = Yếu, 2 = TB, 3 = Khá, 4 = Giỏi
    if (diemTB < 5.0)
        xepLoai = 1;
    else if (diemTB < 6.5)
        xepLoai = 2;
    else if (diemTB < 8.0)
        xepLoai = 3;
    else
        xepLoai = 4;

    // In thông tin
    printf("\nThong tin sinh vien:\n");
    printf("Nam sinh: %d\n", namSinh);
    printf("Tuoi: %d\n", tuoi);
    printf("Gioi tinh: %s\n", gioiTinh == 1 ? "Nam" : "Nu");
    printf("Diem trung binh: %.2f\n", diemTB);

    printf("Xep loai hoc luc: ");
    switch (xepLoai) {
        case 1: printf("Yeu\n"); break;
        case 2: printf("Trung binh\n"); break;
        case 3: printf("Kha\n"); break;
        case 4: printf("Gioi\n"); break;
    }

    printf("Sinh vien %s du 18 tuoi.\n", tuoi >= 18 ? "da" : "chua");

    return 0;
}