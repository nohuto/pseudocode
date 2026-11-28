/*
 * XREFs of sub_1800AAE5C @ 0x1800AAE5C
 * Callers:
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 */

__int64 __fastcall sub_1800AAE5C(unsigned __int16 *a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // r11
  unsigned __int16 *v5; // r10
  __int64 v6; // r8
  __int64 v7; // r11
  ULONG v9; // ecx

  v4 = a3;
  v5 = a1;
  if ( a2 && a4 >= 0 && a1 && (!a4 || a3) )
  {
    if ( a2 <= -1 )
      a2 = sub_1800367DC(a1) + 1;
    if ( !a4 )
      return (unsigned int)a2;
    if ( a4 >= a2 )
    {
      v6 = a2;
      if ( a2 > 0 )
      {
        v7 = v4 - (_QWORD)v5;
        do
        {
          *(unsigned __int16 *)((char *)v5 + v7) = _byteswap_ushort(*v5);
          ++v5;
          --v6;
        }
        while ( v6 );
      }
      return (unsigned int)a2;
    }
    v9 = 122;
  }
  else
  {
    v9 = 87;
  }
  RtlSetLastWin32Error(v9);
  return 0LL;
}
