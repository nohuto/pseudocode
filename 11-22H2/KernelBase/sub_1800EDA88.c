/*
 * XREFs of sub_1800EDA88 @ 0x1800EDA88
 * Callers:
 *     sub_1800E8730 @ 0x1800E8730 (sub_1800E8730.c)
 *     sub_1800E88C8 @ 0x1800E88C8 (sub_1800E88C8.c)
 *     sub_1800E897C @ 0x1800E897C (sub_1800E897C.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 */

PVOID __fastcall sub_1800EDA88(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return RtlAllocateHeap(ProcessHeap, 8u, a1);
}
