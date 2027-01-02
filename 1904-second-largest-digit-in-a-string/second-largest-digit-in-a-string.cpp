class Solution {
public:
    int secondHighest(string s) {
        int f=-1;
        int snd=-1;
        for (char c: s){
            if(c>='0' && c<='9'){
                int d=c-'0';
                if(d>f){
                    snd=f;
                    f=d;
                }
                else if(d<f && d>snd){
                    snd=d;
                }
            }
        }
        return snd;
        
    }
};