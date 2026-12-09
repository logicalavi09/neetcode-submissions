
class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;

        vector<int> v(256, 0);

        for(int i = 0; i < s.size(); i++) {
            v[s[i]]++;
        }

        for(int i = 0; i < t.size(); i++) {
            v[t[i]]--;
        }

        for(int i = 0; i < 256; i++) {
            if(v[i] != 0) {
                return false;
            }
        }

        return true;
    }
};