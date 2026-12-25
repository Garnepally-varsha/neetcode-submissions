class Solution {
public:
    bool alphanum(char ch){
        if(ch>='a'&&ch<='z'||ch>='0'&&ch<='9'){
            return true;
        }
        return false;
    }
    
    bool isPalindrome(string s) {
        
          erase(s,' ');
        transform(s.begin(),s.end(),s.begin(),[](char c){ return tolower(c);});
        int n=s.size();
        int i=0,j=n-1;
        while(i<j){
            while(i<j&&!alphanum(s[i])){
                i++;
            }
            while(i<j&&!alphanum(s[j])){
                j--;
            }
            if(tolower((char )s[i])!=tolower((char)s[j])){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
