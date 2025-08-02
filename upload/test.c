        #include <stdio.h>
        #include <stdlib.h>

        char *ft_strdup(char *src)
        {
            int i = 0;
            int len = 0;
            char *des;
            
            while (src[len])
                len++;
            des = (char *)malloc(sizeof(char) * (len + 1));
            if (des == NULL)
                return (NULL);
            while (i < len)
            {
                des[i] = src[i];
                i++;
            }
            des[i] = '\0';
            return (des);
        }
        int main()
        {
            printf("s==%s\n", ft_strdup("aaaaaay"));
        }