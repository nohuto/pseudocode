/*
 * XREFs of DebugActiveProcessStop @ 0x180179800
 * Callers:
 *     <none>
 * Callees:
 *     sub_180179670 @ 0x180179670 (sub_180179670.c)
 *     sub_1801798A4 @ 0x1801798A4 (sub_1801798A4.c)
 */

BOOL __stdcall DebugActiveProcessStop(DWORD dwProcessId)
{
  void *v2; // rdi
  NTSTATUS v4; // ebx

  v2 = (void *)sub_1801798A4(dwProcessId);
  if ( !v2 )
    return 0;
  sub_180179670(dwProcessId);
  v4 = DbgUiStopDebugging(v2);
  NtClose(v2);
  if ( v4 < 0 )
  {
    RtlSetLastWin32Error(5u);
    return 0;
  }
  return 1;
}
