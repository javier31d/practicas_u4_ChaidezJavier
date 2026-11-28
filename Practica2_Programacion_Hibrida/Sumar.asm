   INCLUDE Irvine32.inc
   
   .data
   option casemap:none

   .code
   Sumar PROC PUBLIC valor1:SDWORD, valor2:SDWORD
       mov eax, valor1
       add eax, valor2

       ret

   Sumar ENDP
   END