class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        vector<vector<bool>> vec(n, vector<bool>(n, true));

        int start = 0;
        int maxe = 1;

        for(int i = n-2; i >= 0; i--){
            for(int j = i+1;j < n; j++){
                vec[i][j] = false;
                if(s[i] == s[j]){
                    vec[i][j] = vec[i+1][j-1];
                    if(vec[i][j] && maxe < j - i + 1){
                        maxe = j - i + 1;
                        start = i;
                    }
                }
                
            }
        }
        return s.substr(start, maxe);
    }
};