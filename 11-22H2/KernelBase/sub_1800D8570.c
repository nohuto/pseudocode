/*
 * XREFs of sub_1800D8570 @ 0x1800D8570
 * Callers:
 *     sub_1800E6DB8 @ 0x1800E6DB8 (sub_1800E6DB8.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 */

__int64 __fastcall sub_1800D8570(__int64 a1)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = *(void **)(a1 + 24);
  ProcessHeap = GetProcessHeap();
  RtlFreeHeap(ProcessHeap, 0, v1);
  return j_AppXFreeMemory_0(*(PVOID *)(a1 + 16));
}
