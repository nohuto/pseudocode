/*
 * XREFs of sub_18014599C @ 0x18014599C
 * Callers:
 *     sub_18013E408 @ 0x18013E408 (sub_18013E408.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 */

__int64 __fastcall sub_18014599C(LPCWCH lpString2)
{
  int v1; // ebx
  __int64 i; // rdi

  v1 = 0;
  if ( !word_180383608 )
    return 0LL;
  for ( i = 0LL;
        CompareStringOrdinal(
          (LPCWCH)(qword_180383630 + 2 + 2LL * *(unsigned int *)(i + qword_180383618 + 160)),
          -1,
          lpString2,
          3,
          1) != 2;
        i += 328LL )
  {
    if ( ++v1 >= (unsigned __int16)word_180383608 )
      return 0LL;
  }
  return GetNamedLocaleHashNode(
           (_WORD *)(qword_180383630 + 2 + 2LL * *(unsigned int *)(328LL * v1 + qword_180383618)),
           0);
}
