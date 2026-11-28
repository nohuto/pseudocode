/*
 * XREFs of FindCurrencyLocaleHashNode @ 0x18013E28C
 * Callers:
 *     GetCurrencyPrototype @ 0x180136CF8 (GetCurrencyPrototype.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 */

__int64 __fastcall FindCurrencyLocaleHashNode(LPCWCH lpString2)
{
  int v1; // ebx
  __int64 i; // rdi

  v1 = 0;
  if ( !word_180378648 )
    return 0LL;
  for ( i = 0LL;
        CompareStringOrdinal(
          (LPCWCH)(qword_180378670 + 2 + 2LL * *(unsigned int *)(i + qword_180378658 + 160)),
          -1,
          lpString2,
          3,
          1) != 2;
        i += 328LL )
  {
    if ( ++v1 >= (unsigned __int16)word_180378648 )
      return 0LL;
  }
  return GetNamedLocaleHashNode(
           (const wchar_t *)(qword_180378670 + 2 + 2LL * *(unsigned int *)(328LL * v1 + qword_180378658)),
           0);
}
