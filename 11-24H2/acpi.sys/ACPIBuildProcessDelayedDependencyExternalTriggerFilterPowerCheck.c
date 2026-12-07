/*
 * XREFs of ACPIBuildProcessDelayedDependencyExternalTriggerFilterPowerCheck
 * Callers:
 *     ACPIDispatchIrp
 * Callees:
 *     ACPIBuildFlushQueue
 *     ACPIBuildProcessDelayedDependencyShouldDelayRequest
 *     ACPIBuildScheduleDpc
 *     ACPIDevicePowerFlushQueue
 */

void __fastcall ACPIBuildProcessDelayedDependencyExternalTriggerFilterPowerCheck(_QWORD *a1)
{
  char v2; // di
  KIRQL v3; // al
  PVOID *v4; // rbx
  KIRQL v5; // r14
  PVOID *v6; // rsi
  __int64 v7; // rcx

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc(&AcpiBuildQueueLock);
  v4 = (PVOID *)AcpiBuildDelayedDependencyList;
  v5 = v3;
  if ( AcpiBuildDelayedDependencyList != &AcpiBuildDelayedDependencyList )
  {
    do
    {
      v6 = v4;
      v4 = (PVOID *)*v4;
      v7 = (__int64)v6[10];
      if ( v7 && !ACPIBuildProcessDelayedDependencyShouldDelayRequest(v7) )
      {
        _InterlockedCompareExchange((volatile signed __int32 *)v6 + 6, 4, 1);
        v2 = 1;
      }
    }
    while ( v4 != &AcpiBuildDelayedDependencyList );
    if ( v2 )
    {
      ACPIBuildScheduleDpc();
    }
  }
  KeReleaseSpinLock(&AcpiBuildQueueLock, v5);
  if ( v2 )
  {
    ACPIBuildFlushQueue((__int64)a1, 1);
    ACPIDevicePowerFlushQueue(a1);
  }
}
