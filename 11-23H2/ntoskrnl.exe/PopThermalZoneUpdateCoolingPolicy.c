/*
 * XREFs of PopThermalZoneUpdateCoolingPolicy
 * Callers:
 *     PopThermalCoolingPowerSettingCallback
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     IoCancelIrp
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

void PopThermalZoneUpdateCoolingPolicy()
{
  struct _KTHREAD *CurrentThread; // rax
  PVOID *i; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&PopPolicyDeviceLock, 0);
  for ( i = (PVOID *)PopThermal; i != &PopThermal; i = (PVOID *)*i )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)i + 54);
    IoCancelIrp((PIRP)i[7]);
    PopReleaseRwLock(i + 54);
  }
  PopReleaseRwLock(&PopPolicyDeviceLock);
}
