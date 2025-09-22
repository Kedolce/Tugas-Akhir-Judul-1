#include <iostream>
using namespace std;

int main() {
    const int HARI = 5;
    const int pelajaran = 5;

    string jadwal[HARI][pelajaran] = {
        {"Matematika", "B. Indonesia", "Fisika", "Olahraga", "Biologi"},
        {"Kimia", "Matematika", "B. Inggris", "Geografi", "Ekonomi"},
        {"Sejarah", "Kimia", "B. Indonesia", "Fisika", "Sosiologi"},
        {"Ekonomi", "Matematika", "B. Inggris", "Sejarah", "Seni"},
        {"Biologi", "Sosiologi", "Kimia", "Ekonomi", "Matematika"}
    };

    string hari[HARI] = {"Senin ", "Selasa", "Rabu  ", "Kamis ", "Jumat "};

    for (int i = 0; i < HARI; i++) {
        cout << hari[i] << ": ";
        for (int j = 0; j < pelajaran; j++) {
            cout << jadwal[i][j];
            if (j < pelajaran - 1) cout << " || ";
        }
        cout << endl;
    }

    return 0;
}
