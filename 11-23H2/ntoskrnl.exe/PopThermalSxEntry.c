/*
 * XREFs of PopThermalSxEntry
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     PopAcquireRwLockExclusive
 *     PopCoolingSxTransition
 *     PopReleaseRwLock
 *     PopThermalStandbyEndTracking
 *     PopThermalUpdateActiveTimeTracking
 *     PopThermalUpdatePassiveTimeTracking
 *     PopTraceThermalZoneActiveActivity
 *     PopTraceThermalZonePassiveHistogram
 */

void PopThermalSxEntry()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  struct _KTHREAD *CurrentThread; // rax
  PVOID *i; // rbx
  __int64 v4; // rdx

  if ( !_InterlockedExchange(&PopThermalStateTransitionInProgress, 1) )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemThermalInfo);
    PopThermalStandbyEndTracking(4LL, v0, v1);
    PopReleaseRwLock(&PopSystemThermalInfo);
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
        LOBYTE(v4) = *((_BYTE *)i + 69);
        PopThermalUpdateActiveTimeTracking((__int64)(i + 63), v4);
        PopTraceThermalZoneActiveActivity((__int64)i);
      }
      *((_BYTE *)i + 504) = 1;
      PopReleaseRwLock(i + 54);
    }
    PopReleaseRwLock(&PopPolicyDeviceLock);
    PopCoolingSxTransition(1);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalStateTransitionContext);
    byte_140C3C7F0 = 0;
    PopReleaseRwLock(&PopThermalStateTransitionContext);
  }
}
