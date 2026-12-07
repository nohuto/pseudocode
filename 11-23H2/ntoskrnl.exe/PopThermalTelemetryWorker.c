/*
 * XREFs of PopThermalTelemetryWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     PopAcquireRwLockExclusive
 *     PopCoolingTelemetryWorker
 *     PopReleaseRwLock
 *     PopThermalUpdateActiveTimeTracking
 *     PopThermalUpdatePassiveTimeTracking
 *     PopTraceThermalZoneActiveActivity
 *     PopTraceThermalZonePassiveHistogram
 */

void PopThermalTelemetryWorker()
{
  struct _KTHREAD *CurrentThread; // rax
  PVOID *i; // rbx
  __int64 v2; // rdx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&PopPolicyDeviceLock, 0);
  for ( i = (PVOID *)PopThermal; i != &PopThermal; i = (PVOID *)*i )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)i + 54);
    if ( *((_BYTE *)i + 145) )
    {
      PopThermalUpdatePassiveTimeTracking((__int64)(i + 63), *((_BYTE *)i + 80));
      PopTraceThermalZonePassiveHistogram((__int64)i);
    }
    if ( *((_BYTE *)i + 505) )
    {
      LOBYTE(v2) = *((_BYTE *)i + 69);
      PopThermalUpdateActiveTimeTracking((__int64)(i + 63), v2);
      PopTraceThermalZoneActiveActivity((__int64)i);
    }
    PopReleaseRwLock(i + 54);
  }
  PopReleaseRwLock(&PopPolicyDeviceLock);
  PopCoolingTelemetryWorker();
  _InterlockedExchange(&dword_140C3C8E8, 0);
}
