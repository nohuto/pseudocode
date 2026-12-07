/*
 * XREFs of ?AcquireLockShared@CPushLock@@QEBAJXZ
 * Callers:
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?GetCurrentCursorSize@CCursorSizes@@QEBAIXZ
 *     ?GetSizeForDpi@CCursorSizes@@QEBAII@Z
 *     ?HandleRequestCursorSizesRequest@CCursorSizes@@QEBAXPEAUtagCURSORSIZEINFO@@@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPushLock::AcquireLockShared(PULONG_PTR PushLock)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(PushLock, 0);
  return 0LL;
}
