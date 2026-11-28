/*
 * XREFs of sub_180036780 @ 0x180036780
 * Callers:
 *     sub_1800333D8 @ 0x1800333D8 (sub_1800333D8.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x180036880 (GetLocaleInfoEx.c)
 *     sub_180040BD4 @ 0x180040BD4 (sub_180040BD4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180036780(__int16 *a1)
{
  int v1; // eax
  __int16 v2; // dx
  int i; // r8d
  int v4; // eax
  int v5; // r9d

  v1 = 12;
  if ( a1 )
  {
    v2 = *a1;
    for ( i = 10; v2; v1 = v5 ^ v4 )
    {
      if ( !i )
        break;
      v4 = 2 * v1;
      if ( v2 == 45 || v2 == 95 )
        v5 = i;
      else
        v5 = v2 & 0xDF;
      v2 = a1[1];
      ++a1;
      --i;
    }
  }
  return (BYTE1(v1) + (_BYTE)v1) & 0x7F;
}
