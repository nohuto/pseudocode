/*
 * XREFs of PiiFilterDelete @ 0x1800157C4
 * Callers:
 *     ??1IsGameManager@@UEAA@XZ @ 0x18000DCF0 (--1IsGameManager@@UEAA@XZ.c)
 *     PiiFilterCreate @ 0x180069314 (PiiFilterCreate.c)
 * Callees:
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x18006775C (-Free@RtlNameValueArray@@QEAAXXZ.c)
 */

BOOLEAN __fastcall PiiFilterDelete(char *P)
{
  BOOLEAN result; // al

  if ( P )
  {
    RtlNameValueArray::Free((RtlNameValueArray *)P);
    RtlNameValueArray::Free((RtlNameValueArray *)(P + 48));
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
