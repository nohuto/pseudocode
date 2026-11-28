/*
 * XREFs of sub_180075804 @ 0x180075804
 * Callers:
 *     sub_1800757A4 @ 0x1800757A4 (sub_1800757A4.c)
 *     sub_18016D7B8 @ 0x18016D7B8 (sub_18016D7B8.c)
 *     sub_18016E7D4 @ 0x18016E7D4 (sub_18016E7D4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180075804(__int64 a1, int a2)
{
  unsigned int v2; // r9d
  __int64 v3; // rax
  _DWORD *i; // r8

  v2 = *(_DWORD *)(a1 + 224);
  v3 = 0LL;
  if ( !v2 )
    return 0LL;
  for ( i = (_DWORD *)(a1 + 232); *i != a2; i += 8 )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= v2 )
      return 0LL;
  }
  return a1 + 32 * v3 + 232;
}
