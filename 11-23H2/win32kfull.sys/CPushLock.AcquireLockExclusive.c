/*
 * XREFs of ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 * Callers:
 *     ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPushLock::AcquireLockExclusive(PULONG_PTR PushLock)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  PushLock[1] = (unsigned __int64)KeGetCurrentThread();
  return 0LL;
}
