/*
 * XREFs of ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x18026CEC4
 * Callers:
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x1800BCEC0 (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x180269ADC (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x180264778 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     ?_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z @ 0x180266EFC (-_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18026BD4C (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 */

void __fastcall CCDBurn::_UpdateDiscInfo(unsigned __int16 *a1, int a2, __int64 a3)
{
  int v3; // ebx
  int v4; // ebp
  BYTE *v6; // rsi
  int v7; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 v8[20]; // [rsp+28h] [rbp-40h] BYREF

  v3 = 0;
  v4 = a3;
  v7 = 0;
  v6 = 0LL;
  if ( a2 )
  {
    v6 = (BYTE *)v8;
    if ( !(unsigned int)CCDBurn::_GetExistingPrepareDiscInfo(a1, v8, a3, &v7) )
      v6 = 0LL;
    v3 = v7;
  }
  CCDBurn::_DumpDiscInfo(a1);
  CCDBurn::_StoreDiscInfo(a1, v6, v3, v4);
}
