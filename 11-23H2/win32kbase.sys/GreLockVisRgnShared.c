/*
 * XREFs of GreLockVisRgnShared
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceGreLockAcquireSemaphoreShared
 */

int __fastcall GreLockVisRgnShared(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  v1 = *(__int64 **)(SGDGetSessionState(a1) + 24);
  v2 = v1[10];
  if ( v2 )
  {
    ExEnterPriorityRegionAndAcquireResourceShared(v2);
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v1[10]);
  v3 = v1[15];
  if ( v3 )
  {
    ExEnterPriorityRegionAndAcquireResourceShared(v3);
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemGreLock", v1[15]);
  v4 = v1[11];
  if ( v4 )
  {
    ExEnterPriorityRegionAndAcquireResourceShared(v4);
  }
  return EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDCVisRgn", v1[11]);
}
