/*
 * XREFs of LOCK_HIVE_LOAD
 * Callers:
 *     CmKtmNotification
 *     CmLoadAppKey
 *     CmpDoFlushNextHive
 *     CmpLateUnloadHiveWorker
 *     CmpLazyCommitWorker
 *     CmpLoadKeyCommon
 *     CmpPerformUnloadKey
 *     CmpResolveHiveLoadConflict
 *     CmpTryToRundownHive
 *     CmReleaseLoadKeyContext
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 *LOCK_HIVE_LOAD()
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *result; // rax
  __int64 *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (__int64 *)KeAbPreAcquire((__int64)&CmpLoadHiveLock, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpLoadHiveLock, 0LL) )
  {
    result = (__int64 *)ExfAcquirePushLockExclusiveEx(&CmpLoadHiveLock, result, (__int64)&CmpLoadHiveLock);
  }
  if ( v2 )
  {
    *((_BYTE *)v2 + 18) = 1;
  }
  CmpLoadHiveLockOwner = (__int64)CurrentThread;
  return result;
}
