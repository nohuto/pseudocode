/*
 * XREFs of ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x18020BC0C
 * Callers:
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x18007C6C8 (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x180208820 (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x180203468 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     ?_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z @ 0x180205D28 (-_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18020AA94 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 */

void __fastcall CCDBurn::_UpdateDiscInfo(unsigned __int16 *a1, __int64 a2, __int64 a3)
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
  if ( (_DWORD)a2 )
  {
    v6 = (BYTE *)v8;
    if ( !(unsigned int)CCDBurn::_GetExistingPrepareDiscInfo(a1, v8, a3, &v7) )
      v6 = 0LL;
    v3 = v7;
  }
  CCDBurn::_DumpDiscInfo(a1, a2, a3);
  CCDBurn::_StoreDiscInfo(a1, v6, v3, v4);
}
