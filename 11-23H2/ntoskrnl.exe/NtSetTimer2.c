/*
 * XREFs of NtSetTimer2
 * Callers:
 *     <none>
 * Callees:
 *     ExpSetTimer2
 */

NTSTATUS NtSetTimer2(HANDLE TimerHandle, PLARGE_INTEGER DueTime, PLARGE_INTEGER Period, PT2_SET_PARAMETERS Parameters)
{
  if ( DueTime )
  {
    return ExpSetTimer2(TimerHandle, (unsigned __int64)DueTime, (unsigned __int64)Period, (unsigned __int64)Parameters);
  }
  else
  {
    return STATUS_INVALID_PARAMETER_2;
  }
}
