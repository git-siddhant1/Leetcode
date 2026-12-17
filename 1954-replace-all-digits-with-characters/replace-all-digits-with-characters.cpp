class Solution {
public:
    string replaceDigits(string s) {
        string result;
        result.reserve(s.size());
        for (size_t i = 0; i < s.size(); i += 2) {
            // copy the letter at even index
            result.push_back(s[i]);
            // if there is a following digit, replace it using the previous letter
            if (i + 1 < s.size()) {
                char shifted = s[i] + (s[i + 1] - '0');
                result.push_back(shifted);
            }
        }
        return result;
    }
};