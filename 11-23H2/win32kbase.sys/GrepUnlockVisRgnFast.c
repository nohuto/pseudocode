/*
 * XREFs of ?GrepUnlockVisRgnFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 *     GreReleaseSemaphoreInternal
 */

void __fastcall GrepUnlockVisRgnFast(struct Gre::Base::SESSION_GLOBALS *a1)
{
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *((_QWORD *)a1 + 11));
  GreReleaseSemaphoreInternal(*((_ERESOURCE **)a1 + 11));
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)a1 + 15));
  GreReleaseSemaphoreInternal(*((_ERESOURCE **)a1 + 15));
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)a1 + 10));
  GreReleaseSemaphoreInternal(*((_ERESOURCE **)a1 + 10));
}
