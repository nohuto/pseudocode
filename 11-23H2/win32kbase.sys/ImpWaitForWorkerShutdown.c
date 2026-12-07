/*
 * XREFs of ImpWaitForWorkerShutdown
 * Callers:
 *     ImSessionStart
 *     ImSessionStop
 * Callees:
 *     ImpAcquireLock
 *     ImpReleaseLock
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpWaitForWorkerShutdown()
{
  unsigned __int32 v0; // ebx

  v0 = 0;
  ImpAcquireLock();
  if ( ImpIsWorkerThreadEnabled )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  ImpReleaseLock();
  if ( (struct _KTHREAD *)ImpWorkerThread != KeGetCurrentThread() )
  {
    v0 = ZwWaitForSingleObject(ImpWorkerThreadHandle, 0, 0LL);
  }
  ZwClose(ImpWorkerThreadHandle);
  ImpWorkerThreadHandle = 0LL;
  ExFreePoolWithTag(ImpWorkerEvent, 0);
  return v0;
}
