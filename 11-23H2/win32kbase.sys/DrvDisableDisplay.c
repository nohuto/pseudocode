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
  __int64 (__fastcall *v10)(_QWORD, _QWORD); // rax
  unsigned int v11; // edi
  _ERESOURCE *v12; // rcx
  _ERESOURCE *v13; // rcx
  _ERESOURCE *v14; // rcx
  _ERESOURCE *v15; // rcx
  _ERESOURCE *v16; // rcx
  _ERESOURCE *v17; // rcx
  _ERESOURCE *v18; // rcx
  HSEMAPHORE *v20; // [rsp+60h] [rbp-38h] BYREF
  _DWORD v21[4]; // [rsp+68h] [rbp-30h] BYREF

  v2 = a2;
  v20 = a1;
  v4 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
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
      v21[0] = 0;
      v21[1] = 0;
      v21[2] = v8;
      v21[3] = v7;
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
              v21,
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
              v21,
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
    (PDEVOBJ *)&v20,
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
  v10 = (__int64 (__fastcall *)(_QWORD, _QWORD))a1[338];
  if ( v10 )
  {
    v11 = v10(a1[221], 0LL);
  }
  else
  {
    v11 = 0;
  }
  *((_DWORD *)a1 + 648) = 0;
  if ( v11 )
  {
    PDEVOBJ::bDisabled((PDEVOBJ *)&v20, 1);
    v5 = 0;
  }
  *(_DWORD *)(v4 + 1428) = v5;
  EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemDevLock()", (__int64)a1[6]);
  v12 = (_ERESOURCE *)a1[6];
  if ( v12 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v12);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemHT", *(_QWORD *)(v4 + 136));
  v13 = *(_ERESOURCE **)(v4 + 136);
  if ( v13 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v13);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", *(_QWORD *)(v4 + 112));
  v14 = *(_ERESOURCE **)(v4 + 112);
  if ( v14 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v14);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemPointer()", (__int64)a1[7]);
  v15 = (_ERESOURCE *)a1[7];
  if ( v15 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v15);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *(_QWORD *)(v4 + 88));
  v16 = *(_ERESOURCE **)(v4 + 88);
  if ( v16 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v16);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v4 + 120));
  v17 = *(_ERESOURCE **)(v4 + 120);
  if ( v17 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v17);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v4 + 80));
  v18 = *(_ERESOURCE **)(v4 + 80);
  if ( v18 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v18);
    PsLeavePriorityRegion();
  }
  if ( !v11 )
  {
    GreIncrementDisplaySettingsUniqueness((__int64)v18);
  }
  WdLogSingleEntry1(5LL, (int)v11);
  return v11;
}
