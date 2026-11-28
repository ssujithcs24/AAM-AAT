#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution {
private:
    void dfs(vector<string> &A, int r, int c) {
        // Stop if out of bounds or not a black cell
        if (r < 0 || r >= A.size() || c < 0 || c >= A[0].size() || A[r][c] != 'X') {
            return;
        }
        A[r][c] = 'O'; // Mark as visited

        // Visit all 4 adjacent neighbors
        dfs(A, r - 1, c); // Up
        dfs(A, r + 1, c); // Down
        dfs(A, r, c - 1); // Left
        dfs(A, r, c + 1); // Right
    }

public:
    int black(vector<string> &A) {
        if (A.empty() || A[0].empty()) return 0;

        int shapes = 0;
        for (int i = 0; i < A.size(); i++) {
            for (int j = 0; j < A[0].size(); j++) {
                if (A[i][j] == 'X') {
                    shapes++;
                    dfs(A, i, j); // Erase the whole connected shape
                }
            }
        }
        return shapes;
    }
};

void runTestCase(Solution &sol, int caseNum, vector<string> grid) {
    cout << "=== Test Case " << caseNum << " ===" << endl;
    cout << "Input Grid (" << grid.size() << " rows):" << endl;
    for (const string &row : grid) {
        cout << "  " << row << endl;
    }
    int result = sol.black(grid);
    cout << "Output (Black Shapes): " << result << "\n\n";
}

int main() {
    Solution sol;

    // Test Case 1 (Expected: 5)
    vector<string> tc1 = {
        "XOX",
        "OXO",
        "XOX"
    };

    // Test Case 2 (Expected: 1)
    vector<string> tc2 = {
        "XXXX",
        "XOOX",
        "XOOX",
        "XXXX"
    };

    // Test Case 3 (Expected: 3)
    vector<string> tc3 = {
        "OOOXOOO",
        "OOXXOXO",
        "OXOOOXO"
    };

    runTestCase(sol, 1, tc1);
    runTestCase(sol, 2, tc2);
    runTestCase(sol, 3, tc3);

    return 0;
}