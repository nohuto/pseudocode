/*
 * XREFs of sub_180086780 @ 0x180086780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_180086780(void *a1)
{
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
