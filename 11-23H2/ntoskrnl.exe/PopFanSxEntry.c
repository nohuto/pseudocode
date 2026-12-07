/*
 * XREFs of PopFanSxEntry
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     PopAcquireRwLockExclusive
 *     PopFanUpdateStatistics
 *     PopReleaseRwLock
 */

void PopFanSxEntry()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 i; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&PopPolicyDeviceLock, 0);
  for ( i = PopFans; (__int64 *)i != &PopFans; i = *(_QWORD *)i )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)(i + 400));
    PopFanUpdateStatistics(i);
    *(_BYTE *)(i + 200) = 1;
    PopReleaseRwLock((_QWORD *)(i + 400));
  }
  PopReleaseRwLock(&PopPolicyDeviceLock);
}
