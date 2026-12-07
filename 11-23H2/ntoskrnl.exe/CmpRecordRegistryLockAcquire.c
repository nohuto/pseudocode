/*
 * XREFs of CmpRecordRegistryLockAcquire
 * Callers:
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 * Callees:
 *     CmpThreadInfoLogStack
 *     Feature_AccessRegistryLockAcquireCount__private_ReportDeviceUsage
 */

char CmpRecordRegistryLockAcquire()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v1; // rcx

  Feature_AccessRegistryLockAcquireCount__private_ReportDeviceUsage();
  CurrentThread = KeGetCurrentThread();
  v1 = *(_QWORD *)&CurrentThread[1].ResourceIndex;
  if ( v1 )
  {
    ++*(_DWORD *)(v1 + 8);
  }
  else
  {
    LOBYTE(CurrentThread) = CmpThreadInfoLogStack();
  }
  return (char)CurrentThread;
}
