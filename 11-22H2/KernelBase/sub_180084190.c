/*
 * XREFs of sub_180084190 @ 0x180084190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall sub_180084190(SIZE_T a1)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
