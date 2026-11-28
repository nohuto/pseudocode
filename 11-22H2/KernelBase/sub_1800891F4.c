/*
 * XREFs of sub_1800891F4 @ 0x1800891F4
 * Callers:
 *     sub_1800B237C @ 0x1800B237C (sub_1800B237C.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall sub_1800891F4(SIZE_T a1)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, a1);
}
