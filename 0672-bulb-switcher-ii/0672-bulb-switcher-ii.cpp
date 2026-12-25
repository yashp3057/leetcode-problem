class Solution {
public:
    int flipLights(int n, int presses) {
        int dp[4][4] = {
            {0, 1, 1, 1},
            {0, 2, 3, 4},
            {0, 2, 4, 7},
            {0, 2, 4, 8}
        };

        n = min(n, 3);
        presses = min(presses, 3);

        return dp[presses][n];
    }
};