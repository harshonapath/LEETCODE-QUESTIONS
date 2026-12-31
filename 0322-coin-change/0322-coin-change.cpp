// GREEDY APPROACH
//       |
//       |
//       V

// class Solution {
// public:
//     int coinChange(vector<int>& coins, int v) {

//         int ans = 0;
//         int n = coins.size();

//         sort(coins.begin(), coins.end());

//         for(int i = n-1; i >= 0 && v > 0; i--) {

//             if(v >= coins[i]) {
//                 ans += v / coins[i];
//                 v = v % coins[i];
//             }
//         }

//         if(v != 0) {
//             return -1;
//         }

//         return ans;
//     }
// };


class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {

        vector<int> dp(amount + 1, amount + 1);

        dp[0] = 0;

        for(int i = 1; i <= amount; i++) {

            for(int coin : coins) {

                if(coin <= i) {
                    dp[i] = min(dp[i], 1 + dp[i - coin]);
                }

            }
        }

        return dp[amount] > amount ? -1 : dp[amount];
    }
};