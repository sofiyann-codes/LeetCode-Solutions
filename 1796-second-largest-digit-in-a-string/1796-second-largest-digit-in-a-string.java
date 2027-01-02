class Solution {
    public int secondHighest(String s) {
        int f=-1,sec=-1;

        for(char c: s.toCharArray()){
            if(c>='0' && c<='9'){
                int d = c-'0';
                if(d>f){
                    sec=f;
                    f=d;
                }else if(d<f&&d>sec){
                    sec=d;
                }
            }
        }
        return sec;
    }
}