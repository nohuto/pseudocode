/*
 * XREFs of ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 * Callees:
 *     ?DrvUpdateDisplayModeInPdev@@YAHPEAUHDEV__@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     GreAcquireHmgrSemaphore
 *     GreReleaseHmgrSemaphore
 *     GreUpdateSharedDevCaps
 */

__int64 __fastcall DrvUpdateDisplayModeInMdev(struct _MDEV *a1, struct D3DKMT_GETPATHSMODALITY *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 DxgkWin32kInterface; // rax
  unsigned int (__fastcall *v7)(_QWORD); // rax
  __int64 v8; // rcx
  HSEMAPHORE *v9; // rdi
  unsigned int updated; // ebp
  _DWORD *v11; // rcx
  int v12; // eax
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
  _ERESOURCE *v26; // rcx
  __int64 v27; // rcx
  _ERESOURCE *v28; // rcx
  __int64 v29; // rcx

  if ( !qword_1C028C468 || !(unsigned int)qword_1C028C468() || *((_DWORD *)a1 + 5) != 1 )
  {
    WdLogSingleEntry1(4LL, 5LL);
    return 0LL;
  }
  if ( a2 )
  {
    if ( *((_WORD *)a2 + 10) != 1 )
    {
      WdLogSingleEntry1(4LL, 28049LL);
      return 0LL;
    }
    v5 = *(_QWORD *)a1;
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v4);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(DxgkWin32kInterface + 440))(
           *(_QWORD *)(*(_QWORD *)(v5 + 2552) + 232LL),
           *(unsigned int *)(*(_QWORD *)(v5 + 2552) + 248LL)) )
    {
      v7 = *(unsigned int (__fastcall **)(_QWORD))(v5 + 2648);
      if ( v7 && v7(*(_QWORD *)(v5 + 1768)) )
      {
        v9 = *(HSEMAPHORE **)(SGDGetSessionState(v8) + 24);
        EngAcquireSemaphore(*(HSEMAPHORE *)(v5 + 56));
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"poParent.hsemPointer()", *(_QWORD *)(v5 + 56), 4);
        EngAcquireSemaphore(v9[14]);
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", (__int64)v9[14], 5);
        EngAcquireSemaphore(v9[17]);
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemHT", (__int64)v9[17], 6);
        EngAcquireSemaphore(*(HSEMAPHORE *)(v5 + 48));
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"poParent.hsemDevLock()", *(_QWORD *)(v5 + 48), 11);
        EngAcquireSemaphore(v9[9]);
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", (__int64)v9[9], 7);
        EngAcquireSemaphore(v9[5]);
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemPalette", (__int64)v9[5], 13);
        EngAcquireSemaphore(v9[6]);
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemPublicPFT", (__int64)v9[6], 14);
        EngAcquireSemaphore(v9[3]);
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemRFONTList", (__int64)v9[3], 15);
        GreAcquireHmgrSemaphore();
        updated = DrvUpdateDisplayModeInPdev(*((HDEV *)a1 + 5), a2);
        if ( updated )
        {
          v11 = *(_DWORD **)(*((_QWORD *)a1 + 5) + 2568LL);
          *((_DWORD *)a1 + 14) = v11[19];
          *((_DWORD *)a1 + 15) = v11[20];
          *((_DWORD *)a1 + 16) = v11[19] + v11[43];
          v12 = v11[20] + v11[44];
          v13 = *(_QWORD *)a1;
          *((_DWORD *)a1 + 17) = v12;
          GreUpdateSharedDevCaps(v13);
        }
        else
        {
          WdLogSingleEntry1(4LL, 6LL);
        }
        GreReleaseHmgrSemaphore();
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemRFONTList", (__int64)v9[3]);
        v14 = (_ERESOURCE *)v9[3];
        if ( v14 )
        {
          ExReleaseResourceAndLeaveCriticalRegion(v14);
          PsLeavePriorityRegion(v15);
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemPublicPFT", (__int64)v9[6]);
        v16 = (_ERESOURCE *)v9[6];
        if ( v16 )
        {
          ExReleaseResourceAndLeaveCriticalRegion(v16);
          PsLeavePriorityRegion(v17);
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemPalette", (__int64)v9[5]);
        v18 = (_ERESOURCE *)v9[5];
        if ( v18 )
        {
          ExReleaseResourceAndLeaveCriticalRegion(v18);
          PsLeavePriorityRegion(v19);
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", (__int64)v9[9]);
        v20 = (_ERESOURCE *)v9[9];
        if ( v20 )
        {
          ExReleaseResourceAndLeaveCriticalRegion(v20);
          PsLeavePriorityRegion(v21);
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"poParent.hsemDevLock()", *(_QWORD *)(v5 + 48));
        v22 = *(_ERESOURCE **)(v5 + 48);
        if ( v22 )
        {
          ExReleaseResourceAndLeaveCriticalRegion(v22);
          PsLeavePriorityRegion(v23);
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemHT", (__int64)v9[17]);
        v24 = (_ERESOURCE *)v9[17];
        if ( v24 )
        {
          ExReleaseResourceAndLeaveCriticalRegion(v24);
          PsLeavePriorityRegion(v25);
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", (__int64)v9[14]);
        v26 = (_ERESOURCE *)v9[14];
        if ( v26 )
        {
          ExReleaseResourceAndLeaveCriticalRegion(v26);
          PsLeavePriorityRegion(v27);
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"poParent.hsemPointer()", *(_QWORD *)(v5 + 56));
        v28 = *(_ERESOURCE **)(v5 + 56);
        if ( v28 )
        {
          ExReleaseResourceAndLeaveCriticalRegion(v28);
          PsLeavePriorityRegion(v29);
        }
        return updated;
      }
      WdLogSingleEntry1(4LL, 0LL);
    }
    else
    {
      WdLogSingleEntry1(4LL, 7LL);
    }
    return 0;
  }
  WdLogSingleEntry1(4LL, 28044LL);
  return 0LL;
}
