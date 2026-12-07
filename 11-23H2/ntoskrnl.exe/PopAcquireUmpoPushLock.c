/*
 * XREFs of PopAcquireUmpoPushLock
 * Callers:
 *     PopUmpoProcessMessage
 *     PopUmpoSendPowerMessage
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 */

void __fastcall PopAcquireUmpoPushLock(char a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( a1 )
  {
    ExAcquirePushLockExclusiveEx(&PopUmpoPushLock, 0);
  }
  else
  {
    ExAcquirePushLockSharedEx(&PopUmpoPushLock, 0);
  }
}
