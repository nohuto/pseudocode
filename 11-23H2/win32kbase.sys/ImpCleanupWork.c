/*
 * XREFs of ImpCleanupWork
 * Callers:
 *     ImSessionStart
 *     ImSessionStop
 * Callees:
 *     Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage
 *     ImpAcquireLock
 *     ImpCleanupLock
 *     ImpReleaseLock
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpCleanupWork()
{
  PVOID v0; // rax
  __int64 v1; // rcx

  ImpAcquireLock();
  while ( 1 )
  {
    v0 = ImpRequestListHead;
    if ( ImpRequestListHead == &ImpRequestListHead )
    {
      break;
    }
    if ( *((PVOID **)ImpRequestListHead + 1) != &ImpRequestListHead
      || (v1 = *(_QWORD *)ImpRequestListHead, *(PVOID *)(*(_QWORD *)ImpRequestListHead + 8LL) != ImpRequestListHead) )
    {
      __fastfail(3u);
    }
    ImpRequestListHead = *(PVOID *)ImpRequestListHead;
    *(_QWORD *)(v1 + 8) = &ImpRequestListHead;
    ExFreePoolWithTag(v0, 0);
  }
  if ( ImpIsWorkerThreadEnabled )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  ImpReleaseLock();
  if ( !(unsigned int)Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage() )
  {
    if ( (struct _KTHREAD *)ImpWorkerThread != KeGetCurrentThread() )
    {
      ZwWaitForSingleObject(ImpWorkerThreadHandle, 0, 0LL);
    }
    ZwClose(ImpWorkerThreadHandle);
    ImpWorkerThreadHandle = 0LL;
    ExFreePoolWithTag(ImpWorkerEvent, 0);
  }
  return ImpCleanupLock();
}
