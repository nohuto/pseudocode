/*
 * XREFs of sub_1800EADDC @ 0x1800EADDC
 * Callers:
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 */

BOOLEAN __fastcall sub_1800EADDC(__int64 a1)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = *(void **)(a1 + 8);
  ProcessHeap = GetProcessHeap();
  return RtlFreeHeap(ProcessHeap, 0, v1);
}
