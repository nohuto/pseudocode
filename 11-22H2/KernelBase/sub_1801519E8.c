/*
 * XREFs of sub_1801519E8 @ 0x1801519E8
 * Callers:
 *     sub_1801558F0 @ 0x1801558F0 (sub_1801558F0.c)
 * Callees:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 */

HKEY *__fastcall sub_1801519E8(HKEY *P)
{
  HKEY v2; // rcx

  v2 = *P;
  if ( v2 )
    RegCloseKey(v2);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
