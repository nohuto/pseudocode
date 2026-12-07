/*
 * XREFs of GreUnlockVisRgn
 * Callers:
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXPEAVPDEVOBJ@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     _GetDCEx
 *     DelayedDestroyCacheDC
 *     DestroyCacheDC
 *     DestroyCacheDCEntries
 *     DestroyMonitorDCs
 *     GreSuspendDirectDraw
 *     InitUserScreen
 *     NtUserGetDC
 *     ReleaseCacheDC
 *     UserGetMonitorDC
 *     xxxEnumDisplayMonitors
 *     xxxUserProcessCallout
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

int GreUnlockVisRgn()
{
  __int64 *v0; // rbx
  _ERESOURCE *v1; // rcx
  _ERESOURCE *v2; // rcx
  int result; // eax
  _ERESOURCE *v4; // rcx

  v0 = *(__int64 **)(SGDGetSessionState() + 24);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", v0[11]);
  v1 = (_ERESOURCE *)v0[11];
  if ( v1 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v1);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", v0[15]);
  v2 = (_ERESOURCE *)v0[15];
  if ( v2 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v2);
    PsLeavePriorityRegion();
  }
  result = EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v0[10]);
  v4 = (_ERESOURCE *)v0[10];
  if ( v4 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v4);
    return PsLeavePriorityRegion();
  }
  return result;
}
