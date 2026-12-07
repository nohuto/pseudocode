/*
 * XREFs of PsSetCreateThreadNotifyRoutine
 * Callers:
 *     DifPsSetCreateThreadNotifyRoutineWrapper
 * Callees:
 *     PspSetCreateThreadNotifyRoutine
 */

NTSTATUS __stdcall PsSetCreateThreadNotifyRoutine(PCREATE_THREAD_NOTIFY_ROUTINE NotifyRoutine)
{
  return PspSetCreateThreadNotifyRoutine((unsigned __int64)NotifyRoutine, 0);
}
