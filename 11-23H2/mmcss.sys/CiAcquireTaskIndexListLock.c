/*
 * XREFs of CiAcquireTaskIndexListLock
 * Callers:
 *     CiTaskIndexDereference
 * Callees:
 *     <none>
 */

struct _KTHREAD *CiAcquireTaskIndexListLock()
{
  struct _KTHREAD *result; // rax

  ExAcquirePushLockExclusiveEx(&CiTaskIndexListLock, 0);
  result = KeGetCurrentThread();
  unk_1C0007198 = result;
  return result;
}
