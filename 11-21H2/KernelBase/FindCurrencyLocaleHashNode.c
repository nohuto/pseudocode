/*
 * XREFs of FindCurrencyLocaleHashNode @ 0x18010B4E0
 * Callers:
 *     GetCurrencyPrototype @ 0x180104260 (GetCurrencyPrototype.c)
 * Callees:
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 */

HANDLE __fastcall FindCurrencyLocaleHashNode(LPCWCH lpString2)
{
  int v1; // ebx
  __int64 i; // rdi

  v1 = 0;
  if ( !word_18033A5A8 )
    return 0LL;
  for ( i = 0LL;
        CompareStringOrdinal(
          (LPCWCH)(qword_18033A5D0 + 2 + 2LL * *(unsigned int *)(i + qword_18033A5B8 + 160)),
          -1,
          lpString2,
          3,
          1) != 2;
        i += 328LL )
  {
    if ( ++v1 >= (unsigned __int16)word_18033A5A8 )
      return 0LL;
  }
  return GetNamedLocaleHashNode(
           (__int16 *)(qword_18033A5D0 + 2 + 2LL * *(unsigned int *)(328LL * v1 + qword_18033A5B8)),
           0);
}
