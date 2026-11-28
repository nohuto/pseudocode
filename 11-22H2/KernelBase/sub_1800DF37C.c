/*
 * XREFs of sub_1800DF37C @ 0x1800DF37C
 * Callers:
 *     sub_1800B1D60 @ 0x1800B1D60 (sub_1800B1D60.c)
 *     sub_1800DF118 @ 0x1800DF118 (sub_1800DF118.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 */

void __fastcall sub_1800DF37C(PVOID P)
{
  HANDLE ProcessHeap; // rax

  if ( P )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, P);
  }
}
