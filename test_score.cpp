#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
using namespace std;

// Struct untuk data mahasiswa
struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

// Fungsi untuk membaca data mahasiswa
vector<studentType> getData(int size) {
    vector<studentType> students(size);
    cout << "Masukkan first name, last name, dan test score untuk " << size << " mahasiswa:\n";
    for (int i = 0; i < size; i++) {
        cout << "Mahasiswa " << i + 1 << ": ";
        cin >> students[i].studentFName >> students[i].studentLName >> students[i].testScore;
    }
    return students;
}

// Fungsi untuk memberikan grade dan mengembalikan array hasilnya
vector<studentType> assignGrade(vector<studentType> students) {
    for (auto &s : students) {
        if (s.testScore >= 90) s.grade = 'A';
        else if (s.testScore >= 80) s.grade = 'B';
        else if (s.testScore >= 70) s.grade = 'C';
        else if (s.testScore >= 60) s.grade = 'D';
        else s.grade = 'F';
    }
    return students;
}

// Fungsi mencari nilai tertinggi
int findHighestScore(const vector<studentType>& students) {
    int highest = students[0].testScore;
    for (const auto &s : students)
        if (s.testScore > highest)
            highest = s.testScore;
    return highest;
}

// Fungsi untuk mengembalikan string daftar mahasiswa
string getAllStudentsString(const vector<studentType>& students) {
    string result;
    for (const auto &s : students) {
        result += (s.studentLName + ", " + s.studentFName + "\t");
        result += to_string(s.testScore) + "\t";
        result += s.grade;
        result += "\n";
    }
    return result;
}

// Fungsi untuk mengembalikan string nama-nama dengan skor tertinggi
string getHighestScorersString(const vector<studentType>& students, int highest) {
    string result;
    for (const auto &s : students) {
        if (s.testScore == highest)
            result += s.studentLName + ", " + s.studentFName + "\n";
    }
    return result;
}

int main() {
    const int SIZE = 5;  // bisa ubah ke 20
    auto students = getData(SIZE);
    students = assignGrade(students);
    int highest = findHighestScore(students);

    cout << "\nNama dan Nilai Mahasiswa:\n";
    cout << left << setw(20) << "Nama" << setw(10) << "Score" << "Grade\n";
    cout << "------------------------------------\n";
    cout << getAllStudentsString(students);

    cout << "\nNilai Tertinggi: " << highest << endl;
    cout << "Mahasiswa dengan nilai tertinggi:\n";
    cout << getHighestScorersString(students, highest);

    return 0;
}
