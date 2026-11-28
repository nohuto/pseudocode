/*
 * XREFs of sub_180150520 @ 0x180150520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_180150520(__int64 a1, void *a2)
{
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a2);
}
