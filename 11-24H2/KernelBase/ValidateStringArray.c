/*
 * XREFs of ValidateStringArray @ 0x180096A1C
 * Callers:
 *     ValidateLocaleFile @ 0x180096138 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidateStringArray(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int16 *v4; // rcx
  unsigned int v6; // r11d
  __int64 v7; // rbx
  unsigned int i; // edx
  __int64 v9; // r10
  int v10; // ecx

  if ( a2 )
  {
    if ( a2 + 2 > a3 )
      return 0LL;
    if ( a2 + 2 < a2 )
      return 0LL;
    v4 = (unsigned __int16 *)(a1 + 2LL * a2);
    if ( ((unsigned __int8)v4 & 2) == 0 || ((unsigned __int8)v4 & 1) != 0 || a2 + 2 * (*v4 + 1) > a3 )
      return 0LL;
  }
  v6 = *(unsigned __int16 *)(a1 + 2LL * a2);
  if ( *(_WORD *)(a1 + 2LL * a2) )
  {
    v7 = a1 + 2LL * a2;
    for ( i = 0; i < v6; ++i )
    {
      v9 = *(unsigned int *)(v7 + 4LL * i + 2);
      if ( (int)v9 + 2 > a3 )
        return 0LL;
      if ( (int)v9 + 2 < (unsigned int)v9 )
        return 0LL;
      _mm_lfence();
      v10 = *(unsigned __int16 *)(a1 + 2 * v9);
      if ( (int)v9 + v10 + 2 > a3 || *(_WORD *)(a1 + 2LL * (unsigned int)(v10 + v9 + 1)) )
        return 0LL;
    }
  }
  return 1LL;
}
