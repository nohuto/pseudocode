/*
 * XREFs of sub_1801504F0 @ 0x1801504F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall sub_1801504F0(__int64 a1, unsigned int a2)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a2);
}
