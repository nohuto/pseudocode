/*
 * XREFs of PsSetCreateProcessNotifyRoutineEx2
 * Callers:
 *     <none>
 * Callees:
 *     PspSetCreateProcessNotifyRoutine
 */

NTSTATUS PsSetCreateProcessNotifyRoutineEx2(
        PSCREATEPROCESSNOTIFYTYPE NotifyType,
        PVOID NotifyInformation,
        BOOLEAN Remove)
{
  if ( NotifyType )
  {
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    return PspSetCreateProcessNotifyRoutine((unsigned __int64)NotifyInformation, (unsigned int)(Remove != 0) + 6);
  }
}
