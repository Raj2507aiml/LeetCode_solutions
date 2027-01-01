class Solution {
public:
    bool notValid(char ch){
        if(ch>=65 and ch<=90) return false;
        else if(ch>=97 and ch<=122) return false;
        else if(ch>=48 and ch<=57) return false;
        else return true;
    }
    bool isPalindrome(string st) {
        int n =st.size();
        int i=0,j=n-1;
        while(i<j){
            char x=st[i],y=st[j];
            if(x>=65 && x<=90) x+=32;
            if(y>=65 && y<=90) y+=32;
            if(notValid(x)){
                i++;
                continue;
            }
            if(notValid(y)){
                j--;
                continue;
            }
            if(x!=y)
                return false;
            i++;
            j--;
        }
        return true;
    }
};
