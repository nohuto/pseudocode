/*
 * XREFs of DbgUiStopDebugging
 * Callers:
 *     <none>
 * Callees:
 *     ZwRemoveProcessDebug
 */

NTSTATUS DbgUiStopDebugging(HANDLE Process)
{
  return ZwRemoveProcessDebug(Process, NtCurrentTeb()->DbgSsReserved[1]);
}
