/*
 * XREFs of VfFaultsInitPhase1
 * Callers:
 *     ViInitSystemPhase1
 * Callees:
 *     PsSetCreateProcessNotifyRoutine
 */

NTSTATUS VfFaultsInitPhase1()
{
  NTSTATUS result; // eax

  result = PsSetCreateProcessNotifyRoutine((PCREATE_PROCESS_NOTIFY_ROUTINE)ViCreateProcessCallback, 0);
  ViFaultsProcessNotifyRoutineSet = 1;
  return result;
}
