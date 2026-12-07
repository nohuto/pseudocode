/*
 * XREFs of DrvEnableMDEV
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     SafeEnableMDEV
 * Callees:
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     _guard_dispatch_icall_nop
 *     DrvDxgkDisplayOnOff
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     GreIncrementDisplaySettingsUniqueness
 *     IsDrvRealizeHalftonePaletteSupported
 *     UserNotifyDisplayChange
 */

__int64 __fastcall DrvEnableMDEV(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int v9; // ebp
  HSEMAPHORE *v10; // r14
  HSEMAPHORE *v11; // rbp
  __int64 v12; // rcx
  unsigned int v13; // r8d
  _ERESOURCE *v14; // rcx
  _ERESOURCE *v15; // rcx
  _ERESOURCE *v16; // rcx
  _ERESOURCE *v17; // rcx
  _ERESOURCE *v18; // rcx
  void (__fastcall *v20)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD); // rax
  unsigned int v21; // ecx
  __int64 v22; // rdx
  _QWORD *v23; // rdi
  void (__fastcall *v24)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD); // rax
  __int64 v25; // rdx
  __int64 i; // [rsp+70h] [rbp+8h] BYREF
  __int64 v27; // [rsp+88h] [rbp+20h] BYREF

  v6 = 1;
  WdLogSingleEntry2(4LL, a1, a2);
  v8 = *(_QWORD *)a1;
  v9 = 0;
  for ( i = *(_QWORD *)a1; v9 < *(_DWORD *)(a1 + 20); ++v9 )
  {
    v7 = 56LL * v9;
    v10 = *(HSEMAPHORE **)(v7 + a1 + 40);
    if ( a2 )
    {
      DrvDxgkDisplayOnOff(*(_QWORD *)(v7 + a1 + 40), 1u, a3);
      DrvEnableDisplay(v10);
    }
  }
  v11 = *(HSEMAPHORE **)(SGDGetSessionState(v7) + 24);
  EngAcquireSemaphore(v11[10]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDynamicModeChange", (__int64)v11[10], 1);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v8 + 56));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"poParent.hsemPointer()", *(_QWORD *)(v8 + 56), 4);
  EngAcquireSemaphore(v11[14]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", (__int64)v11[14], 5);
  EngAcquireSemaphore(v11[17]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemHT", (__int64)v11[17], 6);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v8 + 48));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"poParent.hsemDevLock()", *(_QWORD *)(v8 + 48), 11);
  if ( a2 )
  {
    PDEVOBJ::bDisabled((PDEVOBJ *)&i, 0);
  }
  v12 = *(_QWORD *)(v8 + 1776);
  v27 = v12;
  if ( (*(_DWORD *)(v12 + 24) & 0x800) != 0 )
  {
    v20 = *(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))(v8 + 2840);
    if ( v20 )
    {
      v20(*(_QWORD *)(v8 + 1768), &v27, 0LL, 0LL, *(_DWORD *)(v12 + 28));
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v13 = *(_DWORD *)(a1 + 20);
    if ( v13 > 1 )
    {
      v21 = 0;
      v22 = a1 + 40;
      while ( 1 )
      {
        v23 = *(_QWORD **)v22;
        if ( (*(_DWORD *)(*(_QWORD *)v22 + 2140LL) & 0x100) != 0 )
        {
          break;
        }
        ++v21;
        v22 += 56LL;
        if ( v21 >= v13 )
        {
          goto LABEL_9;
        }
      }
      v24 = (void (__fastcall *)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))v23[217];
      v25 = v23[222];
      i = v25;
      if ( v24 )
      {
        v24(*(_QWORD *)(v23[3] + 1768LL), &i, 0LL, 0LL, *(_DWORD *)(v25 + 28));
      }
      else
      {
        v6 = 0;
      }
      if ( (int)IsDrvRealizeHalftonePaletteSupported() >= 0 && qword_1C028C798 )
      {
        qword_1C028C798(v23, 1LL);
      }
    }
  }
LABEL_9:
  EtwTraceGreLockReleaseSemaphore((__int64)L"poParent.hsemDevLock()", *(_QWORD *)(v8 + 48));
  v14 = *(_ERESOURCE **)(v8 + 48);
  if ( v14 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v14);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemHT", (__int64)v11[17]);
  v15 = (_ERESOURCE *)v11[17];
  if ( v15 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v15);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", (__int64)v11[14]);
  v16 = (_ERESOURCE *)v11[14];
  if ( v16 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v16);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"poParent.hsemPointer()", *(_QWORD *)(v8 + 56));
  v17 = *(_ERESOURCE **)(v8 + 56);
  if ( v17 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v17);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", (__int64)v11[10]);
  v18 = (_ERESOURCE *)v11[10];
  if ( v18 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v18);
    PsLeavePriorityRegion();
  }
  if ( a2 )
  {
    GreIncrementDisplaySettingsUniqueness((__int64)v18);
  }
  if ( !gProtocolType )
  {
    UserNotifyDisplayChange();
  }
  return v6;
}
