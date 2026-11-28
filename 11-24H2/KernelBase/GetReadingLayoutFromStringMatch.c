/*
 * XREFs of GetReadingLayoutFromStringMatch @ 0x1801337A0
 * Callers:
 *     DeriveReadingLayout @ 0x1800E7C50 (DeriveReadingLayout.c)
 * Callees:
 *     NlsCompareLocaleNames @ 0x180096B10 (NlsCompareLocaleNames.c)
 */

__int64 __fastcall GetReadingLayoutFromStringMatch(unsigned __int16 *a1, __int64 a2, int a3)
{
  int v3; // edi
  int v4; // ebx
  __int64 v7; // rbp
  int v8; // eax
  int v9; // ecx

  v3 = a3 - 1;
  v4 = 0;
  while ( v4 <= v3 )
  {
    v7 = (v3 + v4) / 2;
    v8 = NlsCompareLocaleNames(a1, *(unsigned __int16 **)(a2 + 16 * v7), 4, 1);
    if ( !v8 )
      return *(unsigned __int16 *)(a2 + 16 * v7 + 8);
    if ( v8 >= 0 )
      v4 = v7 + 1;
    v9 = v7 - 1;
    if ( v8 >= 0 )
      v9 = v3;
    v3 = v9;
  }
  return 0LL;
}
