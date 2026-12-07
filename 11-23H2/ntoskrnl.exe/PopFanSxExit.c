/*
 * XREFs of PopFanSxExit
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

void PopFanSxExit()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 i; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&PopPolicyDeviceLock, 0);
  for ( i = PopFans; (__int64 *)i != &PopFans; i = *(_QWORD *)i )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)(i + 400));
    if ( *(_BYTE *)(i + 88) )
    {
      *(_QWORD *)(i + 208) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_BYTE *)(i + 200) = 0;
    }
    PopReleaseRwLock((_QWORD *)(i + 400));
  }
  PopReleaseRwLock(&PopPolicyDeviceLock);
}
