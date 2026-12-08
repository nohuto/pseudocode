/*
 * XREFs of ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 * Callers:
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     ?DrvDisableMDEVChildren@@YAHPEAU_MDEV@@HK@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 * Callees:
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?vSync@PDEVOBJ@@QEAAXPEAU_SURFOBJ@@PEAU_RECTL@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     GreIncrementDisplaySettingsUniqueness
 *     GreSuspendDirectDraw
 */

__int64 __fastcall DrvDisableDisplay(HSEMAPHORE *a1, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  int v5; // ebp
  HSEMAPHORE v6; // rax
  int v7; // edx
  int v8; // ecx
  HSEMAPHORE v9; // rcx
  HSEMAPHORE v10; // rax
  unsigned int v11; // edi
  _ERESOURCE *v12; // rcx
  __int64 v13; // rcx
  _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  _ERESOURCE *v16; // rcx
  __int64 v17; // rcx
  _ERESOURCE *v18; // rcx
  __int64 v19; // rcx
  _ERESOURCE *v20; // rcx
  __int64 v21; // rcx
  _ERESOURCE *v22; // rcx
  __int64 v23; // rcx
  _ERESOURCE *v24; // rcx
  __int64 v25; // rcx
  HSEMAPHORE *v27; // [rsp+60h] [rbp-38h] BYREF
  _DWORD v28[4]; // [rsp+68h] [rbp-30h] BYREF

  v2 = a2;
  v27 = a1;
  v4 = *(_QWORD *)(SGDGetSessionState() + 24);
  WdLogSingleEntry2(4LL, (__int64)a1, v2);
  GreSuspendDirectDraw((struct PDEV *)a1, 0);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v4 + 80));
  v5 = 1;
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v4 + 80), 1);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v4 + 120));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v4 + 120), 2);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v4 + 88));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDCVisRgn", *(_QWORD *)(v4 + 88), 3);
  EngAcquireSemaphore(a1[7]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemPointer()", (__int64)a1[7], 4);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v4 + 112));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", *(_QWORD *)(v4 + 112), 5);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v4 + 136));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemHT", *(_QWORD *)(v4 + 136), 6);
  EngAcquireSemaphore(a1[6]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemDevLock()", (__int64)a1[6], 11);
  if ( (_DWORD)v2 )
  {
    if ( ((_DWORD)a1[5] & 0x400) == 0 )
    {
      v6 = a1[316];
      v7 = *((_DWORD *)v6 + 15);
      v8 = *((_DWORD *)v6 + 14);
      v28[0] = 0;
      v28[1] = 0;
      v28[2] = v8;
      v28[3] = v7;
      if ( qword_1C028C7A0 )
      {
        if ( (int)qword_1C028C7A0() >= 0 )
        {
          v9 = a1[316];
          if ( ((_DWORD)v9[28] & 1) != 0 )
          {
            (*(void (__fastcall **)(unsigned __int64, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(*((_QWORD *)v9 + 6) + 2808LL))(
              (unsigned __int64)(v9 + 6) & -(__int64)(v9 != 0LL),
              0LL,
              0LL,
              0LL,
              0LL,
              v28,
              0LL,
              0LL,
              0LL,
              0LL,
              0);
          }
          else
          {
            ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))EngBitBlt)(
              (unsigned __int64)(v9 + 6) & -(__int64)(v9 != 0LL),
              0LL,
              0LL,
              0LL,
              0LL,
              v28,
              0LL,
              0LL,
              0LL,
              0LL,
              0);
          }
        }
      }
    }
  }
  PDEVOBJ::vSync(
    (PDEVOBJ *)&v27,
    (struct _SURFOBJ *)((unsigned __int64)(a1[316] + 6) & ((unsigned __int128)-(__int128)(unsigned __int64)a1[316] >> 64)),
    0LL,
    0);
  if ( qword_1C028CD58 && (int)qword_1C028CD58() >= 0 && qword_1C028CD60 )
  {
    qword_1C028CD60(a1);
  }
  if ( gProtocolType == -1 )
  {
    *((_DWORD *)a1 + 648) = 4;
  }
  v10 = a1[338];
  if ( v10 )
  {
    v11 = ((__int64 (__fastcall *)(HSEMAPHORE, _QWORD))v10)(a1[221], 0LL);
  }
  else
  {
    v11 = 0;
  }
  *((_DWORD *)a1 + 648) = 0;
  if ( v11 )
  {
    PDEVOBJ::bDisabled((PDEVOBJ *)&v27, 1);
    v5 = 0;
  }
  *(_DWORD *)(v4 + 1428) = v5;
  EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemDevLock()", (__int64)a1[6]);
  v12 = (_ERESOURCE *)a1[6];
  if ( v12 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v12);
    PsLeavePriorityRegion(v13);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemHT", *(_QWORD *)(v4 + 136));
  v14 = *(_ERESOURCE **)(v4 + 136);
  if ( v14 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v14);
    PsLeavePriorityRegion(v15);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", *(_QWORD *)(v4 + 112));
  v16 = *(_ERESOURCE **)(v4 + 112);
  if ( v16 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v16);
    PsLeavePriorityRegion(v17);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemPointer()", (__int64)a1[7]);
  v18 = (_ERESOURCE *)a1[7];
  if ( v18 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v18);
    PsLeavePriorityRegion(v19);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *(_QWORD *)(v4 + 88));
  v20 = *(_ERESOURCE **)(v4 + 88);
  if ( v20 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v20);
    PsLeavePriorityRegion(v21);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v4 + 120));
  v22 = *(_ERESOURCE **)(v4 + 120);
  if ( v22 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v22);
    PsLeavePriorityRegion(v23);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v4 + 80));
  v24 = *(_ERESOURCE **)(v4 + 80);
  if ( v24 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v24);
    PsLeavePriorityRegion(v25);
  }
  if ( !v11 )
  {
    GreIncrementDisplaySettingsUniqueness((__int64)v24);
  }
  WdLogSingleEntry1(5LL, (int)v11);
  return v11;
}
