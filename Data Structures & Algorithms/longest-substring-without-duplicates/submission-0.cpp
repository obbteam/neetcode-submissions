class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxLength = 0, l = 0;

        unordered_set<char> sub;
        for (int r = 0; r < s.length(); ++r) {
            while (sub.contains(s[r])) {
                sub.erase(s[l]);
                l++;
            }
            sub.emplace(s[r]);
            maxLength = max(maxLength, r - l + 1);
        }
        return maxLength;
    }
};
