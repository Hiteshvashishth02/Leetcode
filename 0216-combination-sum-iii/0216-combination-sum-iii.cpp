class Solution {
public:
    vector<vector<int>> ans;
    int a[10];
    void solve(int start, int idx, int k, int n) {
        if (idx == k) {
            if (n == 0) {
                vector<int> temp;
                for (int i = 0; i < k; i++)
                    temp.push_back(a[i]);
                ans.push_back(temp);
            }
            return;
        }

        for (int i = start; i <= 9; i++) {
            a[idx] = i;
            solve(i + 1, idx + 1, k, n - i);
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        solve(1, 0, k, n);
        return ans;
    }
};