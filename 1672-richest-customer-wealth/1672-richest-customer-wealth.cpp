class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int m=accounts.size();
        int n=accounts[0].size();
        int maxmoney=0;

        for(int row=0;row<m;row++){
            int money=0;

        for(int col=0;col<n;col++){
            money=money+accounts[row][col];
        }
          maxmoney = max(maxmoney, money);
        }
        return maxmoney;
    }
};