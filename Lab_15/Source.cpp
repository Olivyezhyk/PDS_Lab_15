#include <Windows.h>
#include "QueensPlacer.h"

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int N;
    cout << "Enter the size of the chessboard (N): ";
    cin >> N;

    if (cin.fail()) {
        cerr << "Invalid chessboard size entered." << endl;
        return 1;
    }

    QueensNPlacer Queens(N);

    Queens.solvePlacementSols();
    Queens.printAllSolutions();

    return 0;
}
