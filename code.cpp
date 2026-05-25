#include <cstddef>  // для size_t

struct String {
    String(const char *str = "") {
        // Вычисляем длину строки
        size = 0;
        while (str[size] != '\0') {
            ++size;
        }
        
        // Выделяем память (size + 1 для нулевого символа)
        this->str = new char[size + 1];
        
        // Копируем строку
        for (size_t i = 0; i < size; ++i) {
            this->str[i] = str[i];
        }
        this->str[size] = '\0';
    }
    
    size_t size;
    char *str;
};