/*
 * XREFs of ValidateStringArray @ 0x18010BDA0
 * Callers:
 *     ValidateLocaleFile @ 0x18010B754 (ValidateLocaleFile.c)
 * Callees:
 *     ValidateString @ 0x1800CCD0A (ValidateString.c)
 */

__int64 __fastcall ValidateStringArray(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // r9
  unsigned __int16 *v5; // rax
  unsigned int *i; // rbx
  int v7; // r9d
  unsigned int v8; // r11d

  if ( a2 )
  {
    if ( a2 + 2 > a3 )
      return 0LL;
    if ( a2 + 2 < a2 )
      return 0LL;
    v4 = a2;
    v5 = (unsigned __int16 *)(a1 + 2LL * a2);
    if ( ((unsigned __int8)v5 & 2) == 0 || ((unsigned __int8)v5 & 1) != 0 || a2 + 2 * (*v5 + 1) > a3 )
      return 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( !*(_WORD *)(a1 + 2 * v4) )
    return 1LL;
  for ( i = (unsigned int *)(a1 + 2 + 2 * v4); ValidateString(a1, *i, a3); ++i )
  {
    if ( v7 + 1 >= v8 )
      return 1LL;
  }
  return 0LL;
}
