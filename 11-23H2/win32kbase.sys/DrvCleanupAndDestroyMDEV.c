/*
 * XREFs of DrvCleanupAndDestroyMDEV
 * Callers:
 *     CleanupGDI
 * Callees:
 *     DrvDestroyMDEV
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     MultiUserCleanupDCs
 */

int __fastcall DrvCleanupAndDestroyMDEV(__int64 a1)
{
  __int64 v2; // rcx
  HSEMAPHORE *v3; // rdi
  _ERESOURCE *v4; // rcx
  __int64 v5; // rcx
  _ERESOURCE *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _ERESOURCE *v9; // rcx
  __int64 v10; // rcx
  int result; // eax
  _ERESOURCE *v12; // rcx
  __int64 v13; // rcx

  MultiUserCleanupDCs();
  v3 = *(HSEMAPHORE **)(SGDGetSessionState(v2) + 24);
  EngAcquireSemaphore(v3[10]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDynamicModeChange", (__int64)v3[10], 1);
  EngAcquireSemaphore(v3[15]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", (__int64)v3[15], 2);
  EngAcquireSemaphore(v3[14]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", (__int64)v3[14], 5);
  DrvDestroyMDEV(a1);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", (__int64)v3[14]);
  v4 = (_ERESOURCE *)v3[14];
  if ( v4 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v4);
    PsLeavePriorityRegion(v5);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", (__int64)v3[15]);
  v6 = (_ERESOURCE *)v3[15];
  if ( v6 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v6);
    PsLeavePriorityRegion(v7);
  }
  EngAcquireSemaphore(v3[1]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", (__int64)v3[1], 16);
  SGDGetSessionState(v8);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", (__int64)v3[1]);
  v9 = (_ERESOURCE *)v3[1];
  if ( v9 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v9);
    PsLeavePriorityRegion(v10);
  }
  result = EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", (__int64)v3[10]);
  v12 = (_ERESOURCE *)v3[10];
  if ( v12 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v12);
    return PsLeavePriorityRegion(v13);
  }
  return result;
}
