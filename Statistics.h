/**
 ************************************************
 nazwa: Statistics
 opis: klasa przechowyująca tablice liczb
       całkowitych i liczbe jej elementów
       oraz wykuje operacje dodania elemtu,
       obliczania średniej, obliczania mediany,
       obliczania minimalnej wartości oraz
       obliczania maksymalnej wartości.
 autor: ***************
 wersja: 1.0.0
 ************************************************
 */
class Statistics{
    private:
        int *tab;
        unsigned int tabLength;
    public:
        Statistics(int *tab, const unsigned int tabLength){
            this->tabLength = tabLength;
            this->tab = tab;
        }
        /**
        ************************************************
        nazwa: addValue
        opis: dodaje wartość do tablicy.
        parametry:
            addValue - dodawana wartość.
        zwracany typ i opis: brak.
        ************************************************
        */
        void addValue(const int addValue){
            this->tabLength++;
            int *tempTab = new int[tabLength];

            for(int i = 0;i<this->tabLength-1;i++){
                tempTab[i] = tab[i];
            }
            tempTab[this->tabLength-1] = addValue;

            this->tab = tempTab;
        }
        /**
        ************************************************
        nazwa: getAvg
        opis: oblicza średnią wartości umieszczonych w tablicy.
        parametry: brak.
        zwracany typ i opis: double - Zwraca średnią wartości tablicy.
        ************************************************
        */
        double getAvg() const{
            int sum = 0.0;

            for(int i = 0;i<this->tabLength;i++){
                sum += tab[i];
            }

            return sum/double(this->tabLength);
        }
        /**
        ************************************************
        nazwa: getMedian
        opis: oblicza mediane wartości umieszczonych w tablicy.
        parametry: brak.
        zwracany typ i opis: double - Zwraca mediane wartości tablicy.
        ************************************************
        */
        double getMedian() const{
            int *tempTab = new int[tabLength];

            for(int i = 0;i<this->tabLength;i++){
                tempTab[i] = tab[i];
            }

            for(int i = 0; i< this->tabLength-1;i++){
                for(int j = 0; j< this->tabLength-1;j++){
                    if(tempTab[j] > tempTab[j+1]){
                        int temp = tempTab[j];
                        tempTab[j] = tempTab[j+1];
                        tempTab[j+1] = temp;
                    }
                }
            }
            if(this->tabLength % 2 == 1){
                return tempTab[tabLength/2];
            }else{
                return (tempTab[tabLength/2] + tempTab[tabLength/2-1])/2.0;
            }

        }
        /**
        ************************************************
        nazwa: getMin
        opis: wyszukuje najmniejszą wartość w umieszczonej tablicy.
        parametry: brak.
        zwracany typ i opis: int - Zwraca najmniejszą wartości tablicy.
        ************************************************
        */
        int getMin() const{
            if(this->tabLength > 0){
                int minValue = this->tab[0];

                if(this->tabLength > 1){
                    for(int i = 1; i< this->tabLength;i++){
                        if(this->tab[i] < minValue){
                            minValue = this->tab[i];
                        }
                    }
                }
                return minValue;
            }


            return 99999999;
        }
        /**
        ************************************************
        nazwa: getMax
        opis: wyszukuje największą wartość w umieszczonej tablicy.
        parametry: brak.
        zwracany typ i opis: int - Zwraca największą wartości tablicy.
        ************************************************
        */
        int getMax() const{
            if(this->tabLength > 0){
                int maxValue = this->tab[0];

                if(this->tabLength > 1){
                    for(int i = 1; i< this->tabLength;i++){
                        if(this->tab[i] > maxValue){
                            maxValue = this->tab[i];
                        }
                    }
                }
                return maxValue;
            }
            return 99999999999;

        }






};
