/*
 * XREFs of sub_1800FB868 @ 0x1800FB868
 * Callers:
 *     sub_18016D7B8 @ 0x18016D7B8 (sub_18016D7B8.c)
 *     sub_18016DB80 @ 0x18016DB80 (sub_18016DB80.c)
 *     sub_18016E7D4 @ 0x18016E7D4 (sub_18016E7D4.c)
 *     sub_18016EA94 @ 0x18016EA94 (sub_18016EA94.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FB868(_WORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned __int64 v3; // rdx
  __int64 v5; // rax
  unsigned __int64 i; // r8
  signed int v7; // ecx

  v3 = a2 >> 1;
  v5 = 0LL;
  if ( a1 && v3 <= 0x7FFFFFFF )
  {
    for ( i = v3; i; --i )
    {
      if ( !*a1 )
        break;
      ++a1;
    }
    v7 = i == 0 ? 0x80070057 : 0;
    v5 = (v3 - i) & -(__int64)(i != 0);
  }
  else
  {
    v7 = -2147024809;
  }
  if ( a3 )
  {
    if ( v7 < 0 )
      *a3 = 0LL;
    else
      *a3 = 2 * v5;
  }
  return (unsigned int)v7;
}
