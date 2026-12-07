/*
 * XREFs of PopThermalTraceRundownEvents
 * Callers:
 *     PopDiagTraceControlCallback
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     PopDiagTraceThermalZoneRundown
 *     PopReleaseRwLock
 */

void PopThermalTraceRundownEvents()
{
  struct _KTHREAD *CurrentThread; // rax
  PVOID *i; // rbx
  char v2; // r8

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&PopPolicyDeviceLock, 0);
  for ( i = (PVOID *)PopThermal; i != &PopThermal; i = (PVOID *)*i )
  {
    v2 = *((_BYTE *)i + 65);
    if ( (v2 & 2) != 0 )
    {
      PopDiagTraceThermalZoneRundown(
        (__int64)i[6],
        (unsigned __int16 *)i + 520,
        (v2 & 4) != 0,
        *((unsigned __int8 *)i + 69),
        v2 & 1,
        *((_DWORD *)i + 20),
        *((_BYTE *)i + 72),
        *((_BYTE *)i + 73));
    }
  }
  PopReleaseRwLock(&PopPolicyDeviceLock);
}
