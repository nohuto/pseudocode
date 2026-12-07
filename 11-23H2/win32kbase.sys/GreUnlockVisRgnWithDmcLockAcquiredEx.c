/*
 * XREFs of GreUnlockVisRgnWithDmcLockAcquiredEx
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

int __fastcall GreUnlockVisRgnWithDmcLockAcquiredEx(__int64 a1)
{
  __int64 v1; // rbx
  _ERESOURCE *v2; // rcx
  __int64 v3; // rcx
  int result; // eax
  _ERESOURCE *v5; // rcx
  __int64 v6; // rcx

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *(_QWORD *)(v1 + 88));
  v2 = *(_ERESOURCE **)(v1 + 88);
  if ( v2 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v2);
    PsLeavePriorityRegion(v3);
  }
  result = EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v1 + 120));
  v5 = *(_ERESOURCE **)(v1 + 120);
  if ( v5 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v5);
    return PsLeavePriorityRegion(v6);
  }
  return result;
}
