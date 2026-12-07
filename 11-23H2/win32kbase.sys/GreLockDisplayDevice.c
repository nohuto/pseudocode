/*
 * XREFs of GreLockDisplayDevice
 * Callers:
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXPEAVPDEVOBJ@@@Z
 *     DrvNotifyModeChangeStartStop
 *     DxgkEngAcquireWin32kAndPDEVLocks
 *     GreSuspendDirectDraw
 * Callees:
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 */

int __fastcall GreLockDisplayDevice(__int64 a1)
{
  EngAcquireSemaphore(*(HSEMAPHORE *)(a1 + 48));
  return EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"pdo.hsemDevLock()", *(_QWORD *)(a1 + 48), 11);
}
