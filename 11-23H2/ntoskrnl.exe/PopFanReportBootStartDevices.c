/*
 * XREFs of PopFanReportBootStartDevices
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     PopReleaseRwLock
 *     PopSqmFanEnumeration
 */

void PopFanReportBootStartDevices()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *i; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&PopPolicyDeviceLock, 0);
  for ( i = (__int64 *)PopFans; i != &PopFans; i = (__int64 *)*i )
  {
    PopSqmFanEnumeration();
  }
  PopReleaseRwLock(&PopPolicyDeviceLock);
}
