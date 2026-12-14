class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int ans = 0;
        for (auto a : accounts) {
            int sum = 0;
            for (int x : a)
                sum += x;
            ans = max(ans, sum);
        }
        return ans;
    }
};