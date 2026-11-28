class Solution {
public:
    bool isValid(string s) {
        while(true) {
            int old = s.length();

            for(int i = 0; i < (int)s.length()-1; i++) {
                if((s[i] == '(' && s[i+1] == ')') ||
                   (s[i] == '[' && s[i+1] == ']') ||
                   (s[i] == '{' && s[i+1] == '}')) {
                    s.erase(i, 2);
                    i--;
                }
            }

            if(s.empty())
                return true;

            if(s.length() == old)
                return false;
        }
    }
};