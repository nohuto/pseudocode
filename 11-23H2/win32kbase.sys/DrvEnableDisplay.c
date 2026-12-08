/*
 * XREFs of ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 * Callers:
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisableMDEVChildren@@YAHPEAU_MDEV@@HK@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     DrvEnableMDEV
 * Callees:
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     GreIncrementDisplaySettingsUniqueness
 */

__int64 __fastcall DrvEnableDisplay(HSEMAPHORE *a1)
{
  unsigned int v2; // esi
  __int64 v3; // rbx
  _ERESOURCE *v4; // rcx
  __int64 v5; // rcx
  _ERESOURCE *v6; // rcx
  __int64 v7; // rcx
  _ERESOURCE *v8; // rcx
  __int64 v9; // rcx
  _ERESOURCE *v10; // rcx
  __int64 v11; // rcx
  _ERESOURCE *v12; // rcx
  __int64 v13; // rcx
  HSEMAPHORE *v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = a1;
  v2 = 1;
  v3 = *(_QWORD *)(SGDGetSessionState() + 24);
  WdLogSingleEntry1(4LL, (__int64)a1);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v3 + 80));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v3 + 80), 1);
  EngAcquireSemaphore(a1[7]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemPointer()", (__int64)a1[7], 4);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v3 + 112));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", *(_QWORD *)(v3 + 112), 5);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v3 + 136));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemHT", *(_QWORD *)(v3 + 136), 6);
  EngAcquireSemaphore(a1[6]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemDevLock()", (__int64)a1[6], 11);
  *(_DWORD *)(v3 + 1428) = 0;
  if ( a1[338] )
  {
    while ( !((unsigned int (__fastcall *)(HSEMAPHORE, __int64))a1[338])(a1[221], 1LL) )
    {
      *(_DWORD *)(v3 + 1428) = 1;
    }
  }
  else
  {
    v2 = 0;
  }
  PDEVOBJ::bDisabled((PDEVOBJ *)&v15, 0);
  EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemDevLock()", (__int64)a1[6]);
  v4 = (_ERESOURCE *)a1[6];
  if ( v4 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v4);
    PsLeavePriorityRegion(v5);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemHT", *(_QWORD *)(v3 + 136));
  v6 = *(_ERESOURCE **)(v3 + 136);
  if ( v6 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v6);
    PsLeavePriorityRegion(v7);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", *(_QWORD *)(v3 + 112));
  v8 = *(_ERESOURCE **)(v3 + 112);
  if ( v8 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v8);
    PsLeavePriorityRegion(v9);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemPointer()", (__int64)a1[7]);
  v10 = (_ERESOURCE *)a1[7];
  if ( v10 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v10);
    PsLeavePriorityRegion(v11);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v3 + 80));
  v12 = *(_ERESOURCE **)(v3 + 80);
  if ( v12 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v12);
    PsLeavePriorityRegion(v13);
  }
  GreIncrementDisplaySettingsUniqueness((__int64)v12);
  return v2;
}
