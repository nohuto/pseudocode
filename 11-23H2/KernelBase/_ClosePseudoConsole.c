/*
 * XREFs of _ClosePseudoConsole @ 0x18016B788
 * Callers:
 *     wil::details::ScopeExitFn__lambda_63c6cf0aa6f4ee8c6d22b34aeabb2087___::_ScopeExitFn__lambda_63c6cf0aa6f4ee8c6d22b34aeabb2087___ @ 0x18016B484 (wil--details--ScopeExitFn__lambda_63c6cf0aa6f4ee8c6d22b34aeabb2087___--_ScopeExitFn__lambda_63c6.c)
 *     ClosePseudoConsole @ 0x18016B520 (ClosePseudoConsole.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     _ClosePseudoConsoleMembers @ 0x18016B7C0 (_ClosePseudoConsoleMembers.c)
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
