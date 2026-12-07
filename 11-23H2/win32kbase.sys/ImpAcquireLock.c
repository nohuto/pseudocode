/*
 * XREFs of ImpAcquireLock
 * Callers:
 *     ImpCleanupWork
 *     ImpInitializeWork
 *     ImpQueueCharacter
 *     ImpShutdownWorker
 *     ImpWaitForWorkerShutdown
 *     ImpWorkerRoutine
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

struct _KTHREAD *ImpAcquireLock()
{
  struct _KTHREAD *result; // rax

  KeEnterCriticalRegion();
  if ( (struct _KTHREAD *)qword_1C0285A08 == KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  ExAcquireResourceExclusiveLite(ImpRequestLock, 1u);
  result = KeGetCurrentThread();
  qword_1C0285A08 = (__int64)result;
  return result;
}
