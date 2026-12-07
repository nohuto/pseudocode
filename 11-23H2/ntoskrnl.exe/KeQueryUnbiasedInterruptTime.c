/*
 * XREFs of KeQueryUnbiasedInterruptTime
 * Callers:
 *     MiWorkingSetManager
 *     PspAllocateProcess
 * Callees:
 *     <none>
 */

ULONGLONG KeQueryUnbiasedInterruptTime(void)
{
  return *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
}
