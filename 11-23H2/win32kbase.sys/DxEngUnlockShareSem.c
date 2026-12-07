/*
 * XREFs of DxEngUnlockShareSem
 * Callers:
 *     ?W32kReleaseDynamicModeChangeLockShared@@YAXXZ
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

__int64 __fastcall DxEngUnlockShareSem(__int64 a1)
{
  __int64 v1; // rbx
  _ERESOURCE *v2; // rcx
  __int64 v3; // rcx

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v1 + 80));
  v2 = *(_ERESOURCE **)(v1 + 80);
  if ( v2 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v2);
    PsLeavePriorityRegion(v3);
  }
  return 1LL;
}
