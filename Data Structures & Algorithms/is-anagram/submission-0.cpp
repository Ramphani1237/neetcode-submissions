class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()){
            return false;
        }
        int co[26]={0};
        for(char c:s){
            co[c-'a']++;
        }
        int cou[26]={0};
        for(char c:t){
            cou[c-'a']++;
        }
        for(int i = 0; i < 26; i++) {
            if(co[i] != cou[i]) return false;
        }
        return true;
    }
};