/*
 * XREFs of GreUnlockDisplayDevice
 * Callers:
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXPEAVPDEVOBJ@@@Z
 *     DrvNotifyModeChangeStartStop
 *     DxgkEngReleaseWin32kAndPDEVLocks
 *     GreSuspendDirectDraw
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

int __fastcall GreUnlockDisplayDevice(__int64 a1)
{
  int result; // eax
  _ERESOURCE *v3; // rcx

  result = EtwTraceGreLockReleaseSemaphore((__int64)L"pdo.hsemDevLock()", *(_QWORD *)(a1 + 48));
  v3 = *(_ERESOURCE **)(a1 + 48);
  if ( v3 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    return PsLeavePriorityRegion();
  }
  return result;
}
