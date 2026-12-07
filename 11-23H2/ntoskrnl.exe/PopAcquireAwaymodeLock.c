/*
 * XREFs of PopAcquireAwaymodeLock
 * Callers:
 *     PopIssueActionRequest
 *     PopPowerRequestCallbackAwayModeRequired
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 */

struct _KTHREAD *PopAcquireAwaymodeLock()
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&PopAwaymodeLock, 0);
  result = KeGetCurrentThread();
  PopAwaymodeLockExclusiveThread = (__int64)result;
  return result;
}
