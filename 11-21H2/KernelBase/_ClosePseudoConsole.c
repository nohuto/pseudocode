/*
 * XREFs of _ClosePseudoConsole @ 0x18013CD08
 * Callers:
 *     ClosePseudoConsole @ 0x18013CAB0 (ClosePseudoConsole.c)
 *     CreatePseudoConsoleAsUser @ 0x18013CB10 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     GetProcessHeap @ 0x18005D2F0 (GetProcessHeap.c)
 *     _ClosePseudoConsoleMembers @ 0x18013CD40 (_ClosePseudoConsoleMembers.c)
 */

void __fastcall ClosePseudoConsole(PVOID P)
{
  HANDLE ProcessHeap; // rax

  if ( P )
  {
    ClosePseudoConsoleMembers();
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, P);
  }
}
