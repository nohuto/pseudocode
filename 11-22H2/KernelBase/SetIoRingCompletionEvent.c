/*
 * XREFs of SetIoRingCompletionEvent @ 0x18013D1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18013BFA4 @ 0x18013BFA4 (sub_18013BFA4.c)
 *     sub_18013C620 @ 0x18013C620 (sub_18013C620.c)
 */

__int64 __fastcall SetIoRingCompletionEvent(void **a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // edi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_18013C620((__int64)a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( a2 == -1 )
    {
      sub_180013598((int)retaddr, 203, (int)"mincore\\ioringlib\\src\\ioring.cpp", -2147024809);
      return 2147942487LL;
    }
    else
    {
      return sub_18013BFA4(a1, a2);
    }
  }
  else
  {
    sub_180013598((int)retaddr, 202, (int)"mincore\\ioringlib\\src\\ioring.cpp", v4);
    return v5;
  }
}
