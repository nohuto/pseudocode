/*
 * XREFs of sub_1800E770C @ 0x1800E770C
 * Callers:
 *     sub_18006CCA8 @ 0x18006CCA8 (sub_18006CCA8.c)
 *     sub_1800D5330 @ 0x1800D5330 (sub_1800D5330.c)
 *     sub_1800D5964 @ 0x1800D5964 (sub_1800D5964.c)
 *     sub_1800D5AC0 @ 0x1800D5AC0 (sub_1800D5AC0.c)
 *     sub_1800D64BC @ 0x1800D64BC (sub_1800D64BC.c)
 *     sub_1800D69D4 @ 0x1800D69D4 (sub_1800D69D4.c)
 *     sub_1800D7DB8 @ 0x1800D7DB8 (sub_1800D7DB8.c)
 *     sub_1800DF76C @ 0x1800DF76C (sub_1800DF76C.c)
 *     sub_1800E3BDC @ 0x1800E3BDC (sub_1800E3BDC.c)
 *     sub_1800E5268 @ 0x1800E5268 (sub_1800E5268.c)
 *     sub_1800E5678 @ 0x1800E5678 (sub_1800E5678.c)
 *     sub_1800E56C4 @ 0x1800E56C4 (sub_1800E56C4.c)
 *     sub_1800E5714 @ 0x1800E5714 (sub_1800E5714.c)
 *     sub_1800E5A8C @ 0x1800E5A8C (sub_1800E5A8C.c)
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 * Callees:
 *     sub_1801381E0 @ 0x1801381E0 (sub_1801381E0.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

PVOID __fastcall sub_1800E770C(SIZE_T Size)
{
  PVOID result; // rax
  unsigned int v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
  if ( !result )
  {
    v2 = sub_1801381E0(2147942414LL);
    sub_180151A94(retaddr, 18LL, "mincore\\testinproduction\\lib\\tip_memory.cpp", v2);
  }
  return result;
}
