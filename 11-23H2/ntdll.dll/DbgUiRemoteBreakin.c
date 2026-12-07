/*
 * XREFs of DbgUiRemoteBreakin
 * Callers:
 *     <none>
 * Callees:
 *     DbgBreakPoint
 *     RtlExitUserThread
 */

void __noreturn DbgUiRemoteBreakin(PVOID Context)
{
  if ( (NtCurrentPeb()->BeingDebugged || (SharedUserData.KdDebuggerEnabled & 2) != 0)
    && (NtCurrentTeb()->SameTebFlags & 0x20) == 0 )
  {
    if ( UseWOW64 )
    {
      if ( g_LdrpWow64PrepareForDebuggerAttach )
      {
        g_LdrpWow64PrepareForDebuggerAttach(Context);
      }
    }
    DbgBreakPoint();
  }
  RtlExitUserThread(0);
}
