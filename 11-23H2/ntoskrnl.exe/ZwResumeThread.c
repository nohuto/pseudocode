/*
 * XREFs of ZwResumeThread
 * Callers:
 *     DbgkUserReportWorkRoutine
 *     ExpWorkerFactoryCreateThread
 *     StartFirstUserProcess
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwResumeThread(HANDLE ThreadHandle, PULONG PreviousSuspendCount)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
