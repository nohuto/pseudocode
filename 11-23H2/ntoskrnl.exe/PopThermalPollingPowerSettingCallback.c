/*
 * XREFs of PopThermalPollingPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     IoCancelIrp
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 PopThermalPollingPowerSettingCallback()
{
  char v0; // al
  struct _KTHREAD *CurrentThread; // rax
  PVOID *i; // rbx

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalLock);
  v0 = !PopPdcIdleResiliency || dword_140C3D8AC != 1;
  if ( PopThermalPollingMode && PopThermalPollingWakesAllowed != v0 )
  {
    PopThermalPollingWakesAllowed = v0;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx(&PopPolicyDeviceLock, 0);
    for ( i = (PVOID *)PopThermal; i != &PopThermal; i = (PVOID *)*i )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)i + 54);
      if ( *((_DWORD *)i + 58) || (*((_BYTE *)i + 65) & 1) != 0 && *((_DWORD *)i + 26) )
      {
        IoCancelIrp((PIRP)i[7]);
      }
      PopReleaseRwLock(i + 54);
    }
    PopReleaseRwLock(&PopPolicyDeviceLock);
  }
  PopReleaseRwLock(&PopThermalLock);
  return 0LL;
}
