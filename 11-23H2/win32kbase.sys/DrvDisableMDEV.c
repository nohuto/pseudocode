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
  HSEMAPHORE *v6; // rbx
  HSEMAPHORE *v7; // rdi
  int v8; // eax
  __int64 v9; // rbp
  _ERESOURCE *v10; // rcx
  __int64 v11; // rcx
  _ERESOURCE *v12; // rcx
  __int64 v13; // rcx
  _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  _ERESOURCE *v16; // rcx
  __int64 v17; // rcx
  _ERESOURCE *v18; // rcx
  __int64 v19; // rcx
  HSEMAPHORE *v21; // [rsp+40h] [rbp+8h] BYREF

  WdLogSingleEntry2(4LL, (__int64)a1, a2);
  v6 = *a1;
  v21 = *a1;
  if ( a2 )
  {
    GreSuspendDirectDraw((struct PDEV *)v6, 0);
  }
  v7 = *(HSEMAPHORE **)(SGDGetSessionState() + 24);
  EngAcquireSemaphore(v7[10]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDynamicModeChange", (__int64)v7[10], 1);
  EngAcquireSemaphore(v6[7]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"poParent.hsemPointer()", (__int64)v6[7], 4);
  EngAcquireSemaphore(v7[14]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", (__int64)v7[14], 5);
  EngAcquireSemaphore(v7[17]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemHT", (__int64)v7[17], 6);
  EngAcquireSemaphore(v6[6]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"poParent.hsemDevLock()", (__int64)v6[6], 11);
  v8 = DrvDisableMDEVChildren((struct _MDEV *)a1, a2, a3);
  v9 = v8;
  if ( v8 && a2 )
  {
    PDEVOBJ::bDisabled((PDEVOBJ *)&v21, 1);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"poParent.hsemDevLock()", (__int64)v6[6]);
  v10 = (_ERESOURCE *)v6[6];
  if ( v10 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v10);
    PsLeavePriorityRegion(v11);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemHT", (__int64)v7[17]);
  v12 = (_ERESOURCE *)v7[17];
  if ( v12 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v12);
    PsLeavePriorityRegion(v13);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", (__int64)v7[14]);
  v14 = (_ERESOURCE *)v7[14];
  if ( v14 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v14);
    PsLeavePriorityRegion(v15);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"poParent.hsemPointer()", (__int64)v6[7]);
  v16 = (_ERESOURCE *)v6[7];
  if ( v16 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v16);
    PsLeavePriorityRegion(v17);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", (__int64)v7[10]);
  v18 = (_ERESOURCE *)v7[10];
  if ( v18 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v18);
    PsLeavePriorityRegion(v19);
  }
  if ( !(_DWORD)v9 && a2 )
  {
    GreIncrementDisplaySettingsUniqueness((__int64)v18);
  }
  WdLogSingleEntry1(5LL, v9);
  return (unsigned int)v9;
}
