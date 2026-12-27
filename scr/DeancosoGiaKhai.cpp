#include <iostream>
#include <vector>
#include <algorithm>
#include <chrono>
#include <random>
#include <iomanip>

using namespace std;
using namespace std::chrono;

// ================= BAI TOAN 1: LIET KE UOC SO =================

// Cach 1: Vet can tuan tu O(n)
vector<long long> lietKeUoc_VetCan(long long n) {
    vector<long long> uoc;
    for (long long x = 1; x <= n; x++) {
        if (n % x == 0) {
            uoc.push_back(x);
        }
    }
    return uoc;
}

// Cach 2: Vet can rut gon den can bac hai O(sqrt(n))
vector<long long> lietKeUoc_CanBacHai(long long n) {
    vector<long long> uoc;
    for (long long x = 1; x * x <= n; x++) {
        if (n % x == 0) {
            uoc.push_back(x);
            if (x != n / x) {
                uoc.push_back(n / x);
            }
        }
    }
    sort(uoc.begin(), uoc.end());
    return uoc;
}

// ================= BAI TOAN 2: TIM CAP SO CO TONG X (2SUM) =================

// Cach 1: Vet can 2 vong lap long nhau O(n^2)
bool timCapSo_VetCan(const vector<int>& a, int x, int& u, int& v) {
    int n = (int)a.size();
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] + a[j] == x) {
                u = a[i];
                v = a[j];
                return true;
            }
        }
    }
    return false;
}

// Cach 2: Sap xep + Hai con tro O(n log n)
bool timCapSo_HaiConTro(vector<int> a, int x, int& u, int& v) {
    int n = (int)a.size();
    sort(a.begin(), a.end());
    int l = 0, r = n - 1;
    while (l < r) {
        while (l < r && a[l] + a[r] > x) {
            r--;
        }
        if (l < r && a[l] + a[r] == x) {
            u = a[l];
            v = a[r];
            return true;
        }
        l++;
    }
    return false;
}

// ================= CAC CHUC NANG MENU =================

void chayBaiToan1() {
    long long n;
    cout << "\n--- BAI TOAN 1: LIET KE CAC UOC CUA SO NGUYEN DUONG ---\n";
    cout << "Nhap so nguyen duong n: ";
    cin >> n;
    if (n <= 0) {
        cout << "Vui long nhap so nguyen duong (n >= 1)!\n";
        return;
    }

    // Chay cach 2 (luon chay nhanh)
    auto t1 = high_resolution_clock::now();
    vector<long long> kq2 = lietKeUoc_CanBacHai(n);
    auto t2 = high_resolution_clock::now();
    double time2 = duration<double>(t2 - t1).count();

    cout << "\n[Toi uu O(sqrt(n))] Tim thay " << kq2.size() << " uoc:\n";
    for (size_t i = 0; i < kq2.size(); i++) {
        cout << kq2[i] << (i + 1 < kq2.size() ? " " : "\n");
    }
    cout << fixed << setprecision(6) << "Thoi gian chay O(sqrt(n)): " << time2 << " giay\n";

    // Chay cach 1 (chan neu n qua lon de tranh treo may khi demo)
    if (n > 1000000000LL) {
        cout << "\n[Vet can O(n)] Bo qua vi n > 10^9 (thoi gian chay se rat lau).\n";
    } else {
        auto t3 = high_resolution_clock::now();
        vector<long long> kq1 = lietKeUoc_VetCan(n);
        auto t4 = high_resolution_clock::now();
        double time1 = duration<double>(t4 - t3).count();

        cout << "\n[Vet can O(n)] Tim thay " << kq1.size() << " uoc:\n";
        for (size_t i = 0; i < kq1.size(); i++) {
            cout << kq1[i] << (i + 1 < kq1.size() ? " " : "\n");
        }
        cout << fixed << setprecision(6) << "Thoi gian chay O(n): " << time1 << " giay\n";
    }
}

void chayBaiToan2() {
    int n, x;
    cout << "\n--- BAI TOAN 2: TIM CAP SO CO TONG CHO TRUOC (2SUM) ---\n";
    cout << "Nhap so phan tu n: ";
    cin >> n;
    if (n < 2) {
        cout << "Mang can it nhat 2 phan tu!\n";
        return;
    }
    cout << "Nhap tong muc tieu x: ";
    cin >> x;

    vector<int> a(n);
    cout << "Nhap " << n << " phan tu cua mang: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    int u = 0, v = 0;

    auto t1 = high_resolution_clock::now();
    bool ok1 = timCapSo_VetCan(a, x, u, v);
    auto t2 = high_resolution_clock::now();
    double time1 = duration<double>(t2 - t1).count();

    if (ok1)
        cout << "\n[Vet can O(n^2)] Tim thay: " << u << " + " << v << " = " << x << "\n";
    else
        cout << "\n[Vet can O(n^2)] Khong ton tai cap so co tong bang " << x << "\n";
    cout << fixed << setprecision(6) << "Thoi gian chay O(n^2): " << time1 << " giay\n";

    auto t3 = high_resolution_clock::now();
    bool ok2 = timCapSo_HaiConTro(a, x, u, v);
    auto t4 = high_resolution_clock::now();
    double time2 = duration<double>(t4 - t3).count();

    if (ok2)
        cout << "\n[Hai con tro O(n log n)] Tim thay: " << u << " + " << v << " = " << x << "\n";
    else
        cout << "\n[Hai con tro O(n log n)] Khong ton tai cap so co tong bang " << x << "\n";
    cout << fixed << setprecision(6) << "Thoi gian chay O(n log n): " << time2 << " giay\n";
}

void chayThucNghiemDoThoiGian() {
    cout << "\n--- THUC NGHIEM DO THOI GIAN CHAY (CHUONG 4) ---\n";
    cout << "1. So sanh toc do Bai toan 1 (n = 10^4, 10^6, 10^8)\n";
    cout << "2. So sanh toc do Bai toan 2 (n = 10^3, 10^4, 5*10^4)\n";
    cout << "Chon bai toan muon do: ";
    int sub;
    cin >> sub;

    if (sub == 1) {
        vector<long long> tests = {10000, 1000000, 100000000};
        cout << "\n" << left << setw(15) << "Gia tri n"
             << setw(22) << "Vet can O(n)"
             << "Toi uu O(sqrt(n))\n";
        cout << string(55, '-') << "\n";

        for (long long n : tests) {
            auto t1 = high_resolution_clock::now();
            lietKeUoc_VetCan(n);
            auto t2 = high_resolution_clock::now();

            auto t3 = high_resolution_clock::now();
            lietKeUoc_CanBacHai(n);
            auto t4 = high_resolution_clock::now();

            cout << left << setw(15) << n
                 << fixed << setprecision(5)
                 << setw(22) << (to_string(duration<double>(t2 - t1).count()).substr(0, 7) + " s")
                 << duration<double>(t4 - t3).count() << " s\n";
        }
    } else if (sub == 2) {
        vector<int> sizes = {1000, 10000, 50000};
        mt19937 rng(42);
        uniform_int_distribution<int> dist(1, 1000000);

        cout << "\n(Sinh mang ngau nhien va chon x = -1 de do truong hop xau nhat)\n";
        cout << left << setw(15) << "Kich thuoc n"
             << setw(22) << "Vet can O(n^2)"
             << "Hai con tro O(n log n)\n";
        cout << string(60, '-') << "\n";

        for (int n : sizes) {
            vector<int> a(n);
            for (int i = 0; i < n; i++) a[i] = dist(rng);
            int u, v;

            auto t1 = high_resolution_clock::now();
            timCapSo_VetCan(a, -1, u, v);
            auto t2 = high_resolution_clock::now();

            auto t3 = high_resolution_clock::now();
            timCapSo_HaiConTro(a, -1, u, v);
            auto t4 = high_resolution_clock::now();

            cout << left << setw(15) << n
                 << fixed << setprecision(5)
                 << setw(22) << (to_string(duration<double>(t2 - t1).count()).substr(0, 7) + " s")
                 << duration<double>(t4 - t3).count() << " s\n";
        }
    } else {
        cout << "Lua chon khong hop le!\n";
    }
}

int main() {
    int chon;
    do {
        cout << "\n======================================================\n";
        cout << "  DO AN CO SO NGANH - UNG DUNG PHUONG PHAP VET CAN\n";
        cout << "  SVTH: Tran Gia Khai - MSSV: 110124081 - Lop: DA24TTA\n";
        cout << "======================================================\n";
        cout << "  1. Bai toan 1: Liet ke cac uoc cua so nguyen duong\n";
        cout << "  2. Bai toan 2: Tim cap so co tong cho truoc (2SUM)\n";
        cout << "  3. Thuc nghiem so sanh thoi gian chay\n";
        cout << "  0. Thoat chuong trinh\n";
        cout << "======================================================\n";
        cout << "Nhap lua chon cua ban: ";
        if (!(cin >> chon)) break;

        switch (chon) {
            case 1: chayBaiToan1(); break;
            case 2: chayBaiToan2(); break;
            case 3: chayThucNghiemDoThoiGian(); break;
            case 0: cout << "Da thoat chuong trinh.\n"; break;
            default: cout << "Lua chon khong hop le, vui long chon lai!\n";
        }
    } while (chon != 0);

    return 0;
}