int romanToInt(char* s) {
    int array_size = strlen(s);
    int digit, number = 0;
    for(int i = 0; i < array_size; i++){
        switch(s[i]){
            case 'I':
                digit = 1;
                break;
            case 'V':
                if(i > 0 && s[i-1] == 'I'){
                    digit = 3;
                } else {
                    digit = 5;
                }
                break;
            case 'X':
                if(i > 0 && s[i-1] == 'I'){
                    digit = 8;
                } else {
                    digit = 10;
                }               
                break;
            case 'L':
                if(i > 0 && s[i-1] == 'X'){
                    digit = 30;
                } else {
                    digit = 50;
                }
                break;
            case 'C':
                if(i > 0 && s[i-1] == 'X'){
                    digit = 80;
                } else {
                    digit = 100;
                }
                break;
            case 'D':
                if(i > 0 && s[i-1] == 'C'){
                    digit = 300;
                } else {
                    digit = 500;
                }                
                break;
            case 'M':
                if(i > 0 && s[i-1] == 'C'){
                    digit = 800;
                } else {
                    digit = 1000;
                };
                break;
        };
        number += digit;
    };
    return number;
}