class Solution {
public:
    string replaceDigits(string s) {

        string res = ""; 
        int n = s.length(); 

        for(int i = 0 ; i < n ; i++){

            if(i % 2 != 0){
                char ch = s[i-1] + (s[i] - '0');
                res += ch ; 
            }else{
                res += s[i];
            }
        }
        return res ; 
    }
};