/*
 * XREFs of NtSetIRTimer
 * Callers:
 *     <none>
 * Callees:
 *     ExpSetTimer2
 */

NTSTATUS NtSetIRTimer(HANDLE TimerHandle, PLARGE_INTEGER DueTime)
{
  return ExpSetTimer2(TimerHandle, (unsigned __int64)DueTime, 0LL, 0LL);
}
