/*
 * XREFs of WfpAleUninitializeProcessNotification
 * Callers:
 *     WfpAleInitialize
 *     WfpAleUninitialize
 * Callees:
 *     WfpExitProcessNotifyRoutine
 */

unsigned __int64 WfpAleUninitializeProcessNotification()
{
  PsSetCreateProcessNotifyRoutineEx2(PsCreateProcessNotifySubsystems, CreateProcessNotifyRoutineEx, 1u);
  return WfpExitProcessNotifyRoutine(systemProcess);
}
