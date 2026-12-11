class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        vector<int> pref(n), suff(n);
        int j = 0;
        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) j++;
            pref[i] = j;
            if (j < m) j++;
            else pref[i] = -1;
        }
        j = m - 1;
        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) j--;
            suff[i] = j;
            if (j >= 0) j--;
            else suff[i] = -1;
        }
        for (int i = 0; i < n; i++) {
            int left = (i == 0) ? -1 : pref[i - 1];
            int right = (i == n - 1) ? m : suff[i + 1];

            if ((i == 0 || left != -1) &&
                (i == n - 1 || right != -1) &&
                right > left + 1) {
                return true;
            }
        }

        return false;
    }
};