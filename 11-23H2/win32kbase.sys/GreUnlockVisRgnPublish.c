/*
 * XREFs of GreUnlockVisRgnPublish
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

int __fastcall GreUnlockVisRgnPublish(__int64 a1)
{
  __int64 v1; // rbx
  int result; // eax
  _ERESOURCE *v3; // rcx
  __int64 v4; // rcx

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  result = EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemVisRgnPublish", *(_QWORD *)(v1 + 128));
  v3 = *(_ERESOURCE **)(v1 + 128);
  if ( v3 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    return PsLeavePriorityRegion(v4);
  }
  return result;
}
