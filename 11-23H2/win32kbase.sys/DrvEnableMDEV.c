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
  __int64 v7; // rbx
  unsigned int v8; // ebp
  __int64 v9; // rcx
  HSEMAPHORE *v10; // r14
  HSEMAPHORE *v11; // rbp
  __int64 v12; // rcx
  unsigned int v13; // r8d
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
  void (__fastcall *v25)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD); // rax
  unsigned int v26; // ecx
  __int64 v27; // rdx
  _QWORD *v28; // rdi
  void (__fastcall *v29)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD); // rax
  __int64 v30; // rdx
  __int64 i; // [rsp+70h] [rbp+8h] BYREF
  __int64 v32; // [rsp+88h] [rbp+20h] BYREF

  v6 = 1;
  WdLogSingleEntry2(4LL, a1, a2);
  v7 = *(_QWORD *)a1;
  v8 = 0;
  for ( i = *(_QWORD *)a1; v8 < *(_DWORD *)(a1 + 20); ++v8 )
  {
    v9 = 56LL * v8;
    v10 = *(HSEMAPHORE **)(v9 + a1 + 40);
    if ( a2 )
    {
      DrvDxgkDisplayOnOff(*(_QWORD *)(v9 + a1 + 40), 1u, a3);
      DrvEnableDisplay(v10);
    }
  }
  v11 = *(HSEMAPHORE **)(SGDGetSessionState() + 24);
  EngAcquireSemaphore(v11[10]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDynamicModeChange", (__int64)v11[10], 1);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v7 + 56));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"poParent.hsemPointer()", *(_QWORD *)(v7 + 56), 4);
  EngAcquireSemaphore(v11[14]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", (__int64)v11[14], 5);
  EngAcquireSemaphore(v11[17]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemHT", (__int64)v11[17], 6);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v7 + 48));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"poParent.hsemDevLock()", *(_QWORD *)(v7 + 48), 11);
  if ( a2 )
  {
    PDEVOBJ::bDisabled((PDEVOBJ *)&i, 0);
  }
  v12 = *(_QWORD *)(v7 + 1776);
  v32 = v12;
  if ( (*(_DWORD *)(v12 + 24) & 0x800) != 0 )
  {
    v25 = *(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))(v7 + 2840);
    if ( v25 )
    {
      v25(*(_QWORD *)(v7 + 1768), &v32, 0LL, 0LL, *(_DWORD *)(v12 + 28));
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
      v26 = 0;
      v27 = a1 + 40;
      while ( 1 )
      {
        v28 = *(_QWORD **)v27;
        if ( (*(_DWORD *)(*(_QWORD *)v27 + 2140LL) & 0x100) != 0 )
        {
          break;
        }
        ++v26;
        v27 += 56LL;
        if ( v26 >= v13 )
        {
          goto LABEL_9;
        }
      }
      v29 = (void (__fastcall *)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))v28[217];
      v30 = v28[222];
      i = v30;
      if ( v29 )
      {
        v29(*(_QWORD *)(v28[3] + 1768LL), &i, 0LL, 0LL, *(_DWORD *)(v30 + 28));
      }
      else
      {
        v6 = 0;
      }
      if ( (int)IsDrvRealizeHalftonePaletteSupported() >= 0 && qword_1C028C798 )
      {
        qword_1C028C798(v28, 1LL);
      }
    }
  }
LABEL_9:
  EtwTraceGreLockReleaseSemaphore((__int64)L"poParent.hsemDevLock()", *(_QWORD *)(v7 + 48));
  v14 = *(_ERESOURCE **)(v7 + 48);
  if ( v14 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v14);
    PsLeavePriorityRegion(v15);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemHT", (__int64)v11[17]);
  v16 = (_ERESOURCE *)v11[17];
  if ( v16 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v16);
    PsLeavePriorityRegion(v17);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", (__int64)v11[14]);
  v18 = (_ERESOURCE *)v11[14];
  if ( v18 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v18);
    PsLeavePriorityRegion(v19);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"poParent.hsemPointer()", *(_QWORD *)(v7 + 56));
  v20 = *(_ERESOURCE **)(v7 + 56);
  if ( v20 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v20);
    PsLeavePriorityRegion(v21);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", (__int64)v11[10]);
  v22 = (_ERESOURCE *)v11[10];
  if ( v22 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v22);
    PsLeavePriorityRegion(v23);
  }
  if ( a2 )
  {
    GreIncrementDisplaySettingsUniqueness((__int64)v22);
  }
  if ( !gProtocolType )
  {
    UserNotifyDisplayChange();
  }
  return v6;
}
