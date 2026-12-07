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
  _ERESOURCE *v1; // rdi
  _ERESOURCE *v2; // rdi

  v0 = *(__int64 **)(SGDGetSessionState() + 24);
  if ( v0[10] )
  {
    ExEnterPriorityRegionAndAcquireResourceShared();
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v0[10]);
  v1 = (_ERESOURCE *)v0[15];
  if ( v1 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v1);
  }
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", v0[15], 2);
  v2 = (_ERESOURCE *)v0[11];
  if ( v2 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v2);
  }
  return EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDCVisRgn", v0[11], 3);
}
