/*
 * XREFs of ?ReleaseLock@CPushLock@@QEBAXXZ
 * Callers:
 *     ??1?$lambda_call@V_lambda_d4ac050843a32da14874304f2689d2a8_@@@details@wil@@QEAA@XZ
 *     ?GetCurrentCursorSize@CCursorSizes@@QEBAIXZ
 *     ?GetSizeForDpi@CCursorSizes@@QEBAII@Z
 *     ?HandleRequestCursorSizesRequest@CCursorSizes@@QEBAXPEAUtagCURSORSIZEINFO@@@Z
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CPushLock::ReleaseLock(CPushLock *this)
{
  if ( KeGetCurrentThread() == *((struct _KTHREAD **)this + 1) )
  {
    *((_QWORD *)this + 1) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this, 0);
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)this, 0);
  }
  KeLeaveCriticalRegion();
}
