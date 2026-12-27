# Đồ án Cơ sở ngành: Ứng dụng phương pháp vét cạn để giải một số bài toán

## Thông tin sinh viên
- **Họ và tên:** Trần Gia Khải
- **MSSV:** 110124081
- **Lớp:** DA24TTA
- **Giảng viên hướng dẫn:** Lê Minh Tự
- **Đơn vị:** Khoa Công nghệ Thông tin, Trường Kỹ thuật và Công nghệ, Trường Đại học Trà Vinh
- **Email:** cucaithuivl@gmail.com
- **Điện thoại:** 0903812072
- **Kho lưu trữ GitHub:** https://github.com/Giakhai48916/csn-da24tta-trangiakhai-vetcan

## Giới thiệu đề tài
Đề tài nghiên cứu nguyên lý của phương pháp vét cạn (*Complete Search / Brute Force*), quy tắc phân tích độ phức tạp thời gian (*Big-O*), các kỹ thuật tối ưu cơ bản và cài đặt bằng ngôn ngữ **C++11** dựa trên giáo trình *Competitive Programmer's Handbook* của tác giả Antti Laaksonen (bản thảo tháng 8/2017).

Chương trình chính (`scr/DeancosoGiaKhai.cpp`) tích hợp giao diện Menu tương tác và đo thời gian thực thi bằng `std::chrono::high_resolution_clock` cho hai bài toán:
1. **Bài toán 1 — Liệt kê các ước số nguyên dương của `n`:** Đối chiếu giữa vét cạn tuần tự `O(n)` (`lietKeUoc_VetCan`) và vét cạn rút gọn đến căn bậc hai `O(sqrt(n))` (`lietKeUoc_CanBacHai`).
2. **Bài toán 2 — Tìm cặp số có tổng cho trước (2SUM):** Đối chiếu giữa hai vòng lặp lồng nhau `O(n^2)` (`timCapSo_VetCan`) và sắp xếp kết hợp hai con trỏ `O(n log n)` (`timCapSo_HaiConTro`).
3. **Thực nghiệm đo thời gian chạy:** Tự động sinh dữ liệu kiểm thử và in bảng so sánh tốc độ giữa nhánh vét cạn và nhánh tối ưu.

## Cấu trúc thư mục
```text
csn-da24tta-trangiakhai-vetcan/
├── README.md
├── .gitignore
├── scr/
│   └── DeancosoGiaKhai.cpp
├── setup/
│   ├── HUONG_DAN_CAI_DAT.txt
│   └── du_lieu_thu/
│       ├── bai1_test_cases.txt
│       └── bai2_test_cases.txt
├── progress-report/
│   └── BaoCaoTienDo_TranGiaKhai_110124081.md
└── thesis/
    ├── doc/
    │   └── BAOCAO_TranGiaKhai_110124081.docx
    ├── pdf/
    │   └── HUONG_DAN_XUAT_PDF.txt
    ├── abs/
    │   ├── Báo Cáo Đồ Án Cơ Sở Ngành - Phương Pháp Vét Cạn.pptx
    │   └── Poster Đồ Án Cơ Sở Ngành - Phương Pháp Vét Cạn.pdf
    └── refs/
        └── CompetitiveProgrammersHandbook_AnttiLaaksonen2017.pdf
```

*(Các mục tùy chọn như `thesis/html/`, `soft/`, `docker/` không áp dụng cho đồ án chương trình C++ console này.)*

## Hướng dẫn biên dịch và chạy chương trình
### Cách 1: Dùng Embarcadero Dev-C++ 6.3
1. Cài bản **Embarcadero Dev-C++ 6.3** kèm trình biên dịch **TDM-GCC 9.2.0** (không dùng bản `No_Compiler`).
2. Mở tệp `scr/DeancosoGiaKhai.cpp` (đặt trong đường dẫn không dấu tiếng Việt).
3. Chọn trình biên dịch `TDM-GCC 9.2.0 64-bit Release` rồi nhấn **F11** (*Execute -> Compile & Run*).

### Cách 2: Dùng dòng lệnh `g++`
```bash
g++ -std=c++11 -O2 -Wall scr/DeancosoGiaKhai.cpp -o setup/DeancosoGiaKhai.exe
./setup/DeancosoGiaKhai.exe
```

Xem thêm hướng dẫn chi tiết và bộ dữ liệu thử nghiệm tại `setup/HUONG_DAN_CAI_DAT.txt` và `setup/du_lieu_thu/`.

## Tài liệu tham khảo
- [1] A. Laaksonen, *Competitive Programmer's Handbook*, Draft Aug. 2, 2017.
