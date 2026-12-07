/*
 * XREFs of GreLockVisRgnPublish
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 */

int __fastcall GreLockVisRgnPublish(__int64 a1)
{
  __int64 v1; // rdi
  _ERESOURCE *v2; // rbx

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  v2 = *(_ERESOURCE **)(v1 + 128);
  if ( v2 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v2);
  }
  return EtwTraceGreLockAcquireSemaphoreExclusive(
           (__int64)L"GreBaseGlobals.hsemVisRgnPublish",
           *(_QWORD *)(v1 + 128),
           9);
}
