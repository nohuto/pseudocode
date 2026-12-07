/*
 * XREFs of PopThermalDeferedTraceThermalZoneEnumeration
 * Callers:
 *     PopDiagInitialize
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceThermalZoneEnumeration
 *     PopReleaseRwLock
 */

void PopThermalDeferedTraceThermalZoneEnumeration()
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *i; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&PopPolicyDeviceLock, 0);
  for ( i = (unsigned __int64 *)PopThermal; i != (unsigned __int64 *)&PopThermal; i = (unsigned __int64 *)*i )
  {
    PopAcquireRwLockExclusive(i + 54);
    if ( (*((_BYTE *)i + 65) & 0x12) == 2 )
    {
      PopDiagTraceThermalZoneEnumeration((__int64)i);
    }
    PopReleaseRwLock(i + 54);
  }
  PopReleaseRwLock(&PopPolicyDeviceLock);
}
