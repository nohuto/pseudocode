/*
 * XREFs of CiAcquireThreadCountLock
 * Callers:
 *     CiNdisCleanupThrottle
 * Callees:
 *     <none>
 */

struct _KTHREAD *CiAcquireThreadCountLock()
{
  struct _KTHREAD *result; // rax

  ExAcquirePushLockExclusiveEx(&CiThreadCountLock, 0);
  result = KeGetCurrentThread();
  unk_1C0007118 = result;
  return result;
}
