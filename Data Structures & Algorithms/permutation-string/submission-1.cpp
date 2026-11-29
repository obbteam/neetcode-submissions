class Solution {
   public:
    bool checkInclusion(string s1, string s2) {
        if (s1.length() > s2.length()) return false;

        sort(s1.begin(), s1.end());
        int l = 0, r = s1.length();
        for (r = s1.length() - 1; r < s2.length(); r++){
            auto sub = s2.substr(l, s1.length());
            sort(sub.begin(), sub.end());
            if (sub == s1)
                return true;

            l++;
        }
        return false;
    }
};
