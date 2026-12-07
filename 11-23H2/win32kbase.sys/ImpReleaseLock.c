/*
 * XREFs of ImpReleaseLock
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

void ImpReleaseLock()
{
  if ( (struct _KTHREAD *)qword_1C0285A08 != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  qword_1C0285A08 = 0LL;
  ExReleaseResourceLite(ImpRequestLock);
  KeLeaveCriticalRegion();
}
