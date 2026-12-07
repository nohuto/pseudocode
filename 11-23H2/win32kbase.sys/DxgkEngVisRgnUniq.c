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
  unsigned int v2; // edi
  _ERESOURCE *v3; // rcx

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  if ( *(_QWORD *)(v1 + 96) )
  {
    ExEnterPriorityRegionAndAcquireResourceShared();
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemVisRgnUniqueness", *(_QWORD *)(v1 + 96));
  v2 = *(_DWORD *)(v1 + 6480) + *(_DWORD *)(v1 + 6516);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemVisRgnUniqueness", *(_QWORD *)(v1 + 96));
  v3 = *(_ERESOURCE **)(v1 + 96);
  if ( v3 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    PsLeavePriorityRegion();
  }
  return v2;
}
