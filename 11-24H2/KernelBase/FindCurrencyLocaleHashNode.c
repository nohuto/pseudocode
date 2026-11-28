/*
 * XREFs of FindCurrencyLocaleHashNode @ 0x180136E1C
 * Callers:
 *     GetCurrencyPrototype @ 0x180133734 (GetCurrencyPrototype.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     CompareStringOrdinal @ 0x1800960D0 (CompareStringOrdinal.c)
 */

__int64 __fastcall FindCurrencyLocaleHashNode(LPCWCH lpString2)
{
  int v1; // ebx
  __int64 v3; // rdi

  v1 = 0;
  v3 = 0LL;
  while ( v1 < (unsigned __int16)word_1803AFC88 )
  {
    if ( CompareStringOrdinal(&qword_1803AFCB0[*(unsigned int *)(v3 + qword_1803AFC98 + 160) + 1], -1, lpString2, 3, 1) == 2 )
      return GetNamedLocaleHashNode(&qword_1803AFCB0[*(unsigned int *)(328LL * v1 + qword_1803AFC98) + 1], 0);
    ++v1;
    v3 += 328LL;
  }
  return 0LL;
}
