#include <stdio.h>

/*
 * Hàm tính giai thừa của một số nguyên không âm n
 * n! = 1 * 2 * 3 * ... * n
 * Quy ước: 0! = 1
 * 
 * Tham số:
 *   n - số nguyên không âm
 * 
 * Giá trị trả về:
 *   - Giai thừa của n nếu n >= 0 và không bị tràn
 *   - Trả về 0 nếu n < 0 (không định nghĩa giai thừa cho số âm)
 */
long long factorial(int n) {
    // Kiểm tra điều kiện n không được âm
    if (n < 0) {
        return 0;  // có thể chọn cách xử lý khác (ví dụ: báo lỗi)
    }

    long long result = 1;  // biến lưu kết quả giai thừa, khởi tạo là 1

    // Vòng lặp nhân dần từ 1 tới n
    for (int i = 1; i <= n; i++) {
        result *= i;  // nhân result với i
    }

    return result;  // trả về kết quả cuối cùng
}

// Ví dụ sử dụng
int main() {
    int n = 5;
    printf("%d! = %lld\n", n, factorial(n));  // 5! = 120
    return 0;
}