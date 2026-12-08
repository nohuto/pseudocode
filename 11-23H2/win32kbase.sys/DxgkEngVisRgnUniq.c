/*
 * XREFs of DxgkEngVisRgnUniq
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceGreLockAcquireSemaphoreShared
 *     EtwTraceGreLockReleaseSemaphore
 */

__int64 __fastcall DxgkEngVisRgnUniq(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  unsigned int v3; // edi
  _ERESOURCE *v4; // rcx
  __int64 v5; // rcx

  v1 = *(_QWORD *)(SGDGetSessionState() + 24);
  v2 = *(_QWORD *)(v1 + 96);
  if ( v2 )
  {
    ExEnterPriorityRegionAndAcquireResourceShared(v2);
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemVisRgnUniqueness", *(_QWORD *)(v1 + 96));
  v3 = *(_DWORD *)(v1 + 6480) + *(_DWORD *)(v1 + 6516);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemVisRgnUniqueness", *(_QWORD *)(v1 + 96));
  v4 = *(_ERESOURCE **)(v1 + 96);
  if ( v4 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v4);
    PsLeavePriorityRegion(v5);
  }
  return v3;
}
