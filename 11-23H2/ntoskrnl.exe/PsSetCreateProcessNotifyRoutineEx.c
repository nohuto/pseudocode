/*
 * XREFs of PsSetCreateProcessNotifyRoutineEx
 * Callers:
 *     <none>
 * Callees:
 *     PspSetCreateProcessNotifyRoutine
 */

NTSTATUS __stdcall PsSetCreateProcessNotifyRoutineEx(PCREATE_PROCESS_NOTIFY_ROUTINE_EX NotifyRoutine, BOOLEAN Remove)
{
  return PspSetCreateProcessNotifyRoutine((unsigned __int64)NotifyRoutine, (unsigned int)(Remove != 0) + 2);
}
