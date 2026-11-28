/*
 * XREFs of sub_180172DD8 @ 0x180172DD8
 * Callers:
 *     sub_180172AD4 @ 0x180172AD4 (sub_180172AD4.c)
 *     ClosePseudoConsole @ 0x180172B70 (ClosePseudoConsole.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_180172E10 @ 0x180172E10 (sub_180172E10.c)
 */

void __fastcall sub_180172DD8(PVOID P)
{
  HANDLE ProcessHeap; // rax

  if ( P )
  {
    sub_180172E10();
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, P);
  }
}
