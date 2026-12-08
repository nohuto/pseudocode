/*
 * XREFs of GreLockVisRgn
 * Callers:
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXPEAVPDEVOBJ@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     DelayedDestroyCacheDC
 *     DestroyCacheDC
 *     DestroyCacheDCEntries
 *     DestroyMonitorDCs
 *     GreLockVisRgnSharedOrExclusive
 *     GreSuspendDirectDraw
 *     InitUserScreen
 *     NtUserGetDC
 *     UserGetMonitorDC
 *     xxxEnumDisplayMonitors
 *     xxxUserProcessCallout
 * Callees:
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockAcquireSemaphoreShared
 */

int GreLockVisRgn()
{
  __int64 *v0; // rbx
  __int64 v1; // rcx
  _ERESOURCE *v2; // rdi
  _ERESOURCE *v3; // rdi

  v0 = *(__int64 **)(SGDGetSessionState() + 24);
  v1 = v0[10];
  if ( v1 )
  {
    ExEnterPriorityRegionAndAcquireResourceShared(v1);
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v0[10]);
  v2 = (_ERESOURCE *)v0[15];
  if ( v2 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v2);
  }
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", v0[15], 2);
  v3 = (_ERESOURCE *)v0[11];
  if ( v3 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v3);
  }
  return EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDCVisRgn", v0[11], 3);
}
