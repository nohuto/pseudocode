/*
 * XREFs of DrvDisableMDEV
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     SafeDisableMDEV
 * Callees:
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?DrvDisableMDEVChildren@@YAHPEAU_MDEV@@HK@Z
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     GreIncrementDisplaySettingsUniqueness
 *     GreSuspendDirectDraw
 */

__int64 __fastcall DrvDisableMDEV(HSEMAPHORE **a1, int a2, unsigned int a3)
{
  __int64 v6; // rcx
  HSEMAPHORE *v7; // rbx
  HSEMAPHORE *v8; // rdi
  int v9; // eax
  __int64 v10; // rbp
  _ERESOURCE *v11; // rcx
  _ERESOURCE *v12; // rcx
  _ERESOURCE *v13; // rcx
  _ERESOURCE *v14; // rcx
  _ERESOURCE *v15; // rcx
  HSEMAPHORE *v17; // [rsp+40h] [rbp+8h] BYREF

  WdLogSingleEntry2(4LL, (__int64)a1, a2);
  v7 = *a1;
  v17 = *a1;
  if ( a2 )
  {
    GreSuspendDirectDraw((struct PDEV *)v7, 0);
  }
  v8 = *(HSEMAPHORE **)(SGDGetSessionState(v6) + 24);
  EngAcquireSemaphore(v8[10]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDynamicModeChange", (__int64)v8[10], 1);
  EngAcquireSemaphore(v7[7]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"poParent.hsemPointer()", (__int64)v7[7], 4);
  EngAcquireSemaphore(v8[14]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", (__int64)v8[14], 5);
  EngAcquireSemaphore(v8[17]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemHT", (__int64)v8[17], 6);
  EngAcquireSemaphore(v7[6]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"poParent.hsemDevLock()", (__int64)v7[6], 11);
  v9 = DrvDisableMDEVChildren((struct _MDEV *)a1, a2, a3);
  v10 = v9;
  if ( v9 && a2 )
  {
    PDEVOBJ::bDisabled((PDEVOBJ *)&v17, 1);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"poParent.hsemDevLock()", (__int64)v7[6]);
  v11 = (_ERESOURCE *)v7[6];
  if ( v11 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v11);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemHT", (__int64)v8[17]);
  v12 = (_ERESOURCE *)v8[17];
  if ( v12 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v12);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", (__int64)v8[14]);
  v13 = (_ERESOURCE *)v8[14];
  if ( v13 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v13);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"poParent.hsemPointer()", (__int64)v7[7]);
  v14 = (_ERESOURCE *)v7[7];
  if ( v14 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v14);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", (__int64)v8[10]);
  v15 = (_ERESOURCE *)v8[10];
  if ( v15 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v15);
    PsLeavePriorityRegion();
  }
  if ( !(_DWORD)v10 && a2 )
  {
    GreIncrementDisplaySettingsUniqueness((__int64)v15);
  }
  WdLogSingleEntry1(5LL, v10);
  return (unsigned int)v10;
}
