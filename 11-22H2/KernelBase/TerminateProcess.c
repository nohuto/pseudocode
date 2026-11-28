/*
 * XREFs of TerminateProcess @ 0x180087D60
 * Callers:
 *     Callback @ 0x18016C150 (Callback.c)
 *     sub_180172E10 @ 0x180172E10 (sub_180172E10.c)
 *     RaiseFailFastException @ 0x180181600 (RaiseFailFastException.c)
 *     UnhandledExceptionFilter @ 0x180181A60 (UnhandledExceptionFilter.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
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
    sub_18002BF60(v4);
    return 0;
  }
  return 1;
}
