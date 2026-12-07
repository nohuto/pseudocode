/*
 * XREFs of GreUnlockSprite
 * Callers:
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXPEAVPDEVOBJ@@@Z
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

int __fastcall GreUnlockSprite(__int64 a1)
{
  __int64 v1; // rbx
  int result; // eax
  _ERESOURCE *v3; // rcx

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  result = EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", *(_QWORD *)(v1 + 112));
  v3 = *(_ERESOURCE **)(v1 + 112);
  if ( v3 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    return PsLeavePriorityRegion();
  }
  return result;
}
