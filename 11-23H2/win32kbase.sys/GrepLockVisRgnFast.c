/*
 * XREFs of ?GrepLockVisRgnFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 * Callees:
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockAcquireSemaphoreShared
 *     GreAcquireSemaphoreSharedInternal
 */

void __fastcall GrepLockVisRgnFast(struct Gre::Base::SESSION_GLOBALS *a1)
{
  GreAcquireSemaphoreSharedInternal(*((_QWORD *)a1 + 10));
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)a1 + 10));
  EngAcquireSemaphore(*((HSEMAPHORE *)a1 + 15));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)a1 + 15), 2);
  EngAcquireSemaphore(*((HSEMAPHORE *)a1 + 11));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDCVisRgn", *((_QWORD *)a1 + 11), 3);
}
