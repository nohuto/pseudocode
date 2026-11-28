/*
 * XREFs of TerminateProcess @ 0x180081DD0
 * Callers:
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801361A0 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 *     _ClosePseudoConsoleMembers @ 0x18013CD40 (_ClosePseudoConsoleMembers.c)
 *     RaiseFailFastException @ 0x18014DAB0 (RaiseFailFastException.c)
 *     UnhandledExceptionFilter @ 0x18014DF10 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall TerminateProcess(HANDLE hProcess, UINT uExitCode)
{
  int v4; // eax

  if ( !hProcess )
  {
    RtlSetLastWin32Error(6u);
    return 0;
  }
  RtlReportSilentProcessExit(hProcess, uExitCode);
  v4 = NtTerminateProcess(hProcess, uExitCode);
  if ( v4 < 0 )
  {
    BaseSetLastNTError(v4);
    return 0;
  }
  return 1;
}
