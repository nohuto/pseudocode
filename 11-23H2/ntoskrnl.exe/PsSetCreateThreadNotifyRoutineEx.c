/*
 * XREFs of PsSetCreateThreadNotifyRoutineEx
 * Callers:
 *     <none>
 * Callees:
 *     MmVerifyCallbackFunctionCheckFlags
 *     PspSetCreateThreadNotifyRoutine
 */

NTSTATUS PsSetCreateThreadNotifyRoutineEx(PSCREATETHREADNOTIFYTYPE NotifyType, PVOID NotifyInformation)
{
  unsigned int v3; // ebx

  if ( NotifyType )
  {
    if ( NotifyType != PsCreateThreadNotifySubsystems )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v3 = 2;
  }
  else
  {
    v3 = 1;
  }
  if ( (unsigned int)MmVerifyCallbackFunctionCheckFlags((unsigned __int64)NotifyInformation, 32) )
  {
    return PspSetCreateThreadNotifyRoutine((unsigned __int64)NotifyInformation, v3);
  }
  else
  {
    return STATUS_ACCESS_DENIED;
  }
}
