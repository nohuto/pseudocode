/*
 * XREFs of sub_1800D8540 @ 0x1800D8540
 * Callers:
 *     sub_1800D80F8 @ 0x1800D80F8 (sub_1800D80F8.c)
 * Callees:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_1800D85B4 @ 0x1800D85B4 (sub_1800D85B4.c)
 */

LSTATUS __fastcall sub_1800D8540(__int64 a1)
{
  LSTATUS result; // eax
  HKEY v3; // rcx

  result = sub_1800D85B4(a1 + 16);
  v3 = *(HKEY *)(a1 + 8);
  if ( v3 )
    return RegCloseKey(v3);
  return result;
}
