/*
 * XREFs of PiiFilterDelete
 * Callers:
 *     ??1IsGameManager@@UEAA@XZ
 *     PiiFilterCreate
 * Callees:
 *     ?Free@RtlNameValueArray@@QEAAXXZ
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
