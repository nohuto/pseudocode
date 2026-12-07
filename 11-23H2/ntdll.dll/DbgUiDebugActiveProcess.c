/*
 * XREFs of DbgUiDebugActiveProcess
 * Callers:
 *     <none>
 * Callees:
 *     DbgUiIssueRemoteBreakin
 *     NtDebugActiveProcess
 *     ZwRemoveProcessDebug
 */

NTSTATUS DbgUiDebugActiveProcess(HANDLE Process)
{
  int active; // ebx

  active = NtDebugActiveProcess(Process, NtCurrentTeb()->DbgSsReserved[1]);
  if ( active >= 0 )
  {
    active = DbgUiIssueRemoteBreakin(Process);
    if ( active < 0 )
    {
      ZwRemoveProcessDebug(Process, NtCurrentTeb()->DbgSsReserved[1]);
    }
  }
  return active;
}
