#include <stdio.h>

#define N 4

// Example matrix: M[i][j] = 1 means person i knows person j
int M[N][N] = { {0, 1, 1, 0},
                {0, 0, 1, 0},
                {0, 0, 0, 0},  // Person 2 is celebrity
                {0, 1, 1, 0} };

int knows(int a, int b) {
    return M[a][b];
}

int findCelebrity(int n) {
    int a = 0, b = n - 1;

    // Step 1: Find candidate
    while (a < b) {
        if (knows(a, b))
            a++;   // a cannot be celebrity
        else
            b--;   // b cannot be celebrity
    }

    // Step 2: Verify candidate
    for (int i = 0; i < n; i++) {
        if (i != a && (knows(a, i) || !knows(i, a)))
            return -1;
    }
    return a;
}

int main() {
    int celeb = findCelebrity(N);
    if (celeb == -1)
        printf("No celebrity found\n");
    else
        printf("Celebrity is person %d\n", celeb);
    return 0;
}
