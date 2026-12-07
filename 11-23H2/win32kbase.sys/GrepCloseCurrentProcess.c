/*
 * XREFs of ?GrepCloseCurrentProcess@@YAHXZ
 * Callers:
 *     GdiProcessCallout
 *     MultiUserNtGreCleanup
 * Callees:
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?bDeleteColorSpace@@YAHPEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?IncrementClientReferenceCount@PDEV@@QEAAXXZ
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     ?vCleanupRegions@@YAXK@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vGarbageCollectObjects@@YAXXZ
 *     ?vReleaseCurrentpMapProcForSurfaces@@YAXXZ
 *     ?vRemoveRefPalettes@@YAXK@Z
 *     _guard_dispatch_icall_nop
 *     bDeleteBrush
 *     bDeletePalette
 *     EngAcquireSemaphore
 *     EngDeleteDriverObj
 *     EngLockDriverObj
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     GreReleaseSemaphoreInternal
 *     HmgNextOwned
 *     HmgSetLock
 *     Win32FreePool
 */

__int64 GrepCloseCurrentProcess(void)
{
  unsigned int v0; // r15d
  unsigned __int64 v1; // rdi
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rdx
  struct PDEV *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int i; // eax
  unsigned int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  unsigned int v32; // ecx
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned int Owned; // esi
  __int64 v36; // r8
  unsigned int v37; // ecx
  HDRVOBJ v38; // rbx
  char v39; // cl
  unsigned int v40; // esi
  HDRVOBJ hdo; // [rsp+60h] [rbp+40h] BYREF
  char **v43; // [rsp+68h] [rbp+48h] BYREF
  PVOID Buffer; // [rsp+70h] [rbp+50h] BYREF

  v0 = 1;
  v1 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  v3 = *(_QWORD *)(SGDGetSessionState(v2) + 24);
  v5 = *(_QWORD *)(SGDGetSessionState(v4) + 24);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v5 + 8));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v5 + 8), 16);
  v7 = *(_QWORD *)(SGDGetSessionState(v6) + 24);
  v8 = *(struct PDEV **)(v7 + 6080);
  if ( v8 )
  {
    PDEV::IncrementClientReferenceCount(*(PDEV **)(v7 + 6080));
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v5 + 8));
  GreReleaseSemaphoreInternal(*(_ERESOURCE **)(v5 + 8));
  for ( ; v8; v8 = hdevEnumerate<0>((struct PDEV **)v8) )
  {
    if ( (*((_DWORD *)v8 + 10) & 0x8000) != 0 )
    {
      v12 = *(_QWORD *)(*((_QWORD *)v8 + 220) + 48LL);
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10, v9, v11);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      if ( v12 == CurrentProcessWin32Process )
      {
        *(_QWORD *)(*((_QWORD *)v8 + 220) + 48LL) = 0LL;
      }
    }
  }
  if ( *(_DWORD *)(v3 + 3192) )
  {
    LOBYTE(v10) = 18;
    MultiUserGreCleanupHmgRemoveAllLocks(v10, v9, v11);
    if ( qword_1C028CD68 )
    {
      if ( (int)qword_1C028CD68() >= 0 && qword_1C028CD70 )
      {
        qword_1C028CD70();
      }
    }
  }
  vCleanupDCs((unsigned int)v1);
  LOBYTE(v14) = 10;
  MultiUserGreCleanupHmgRemoveAllLocks(v14, v15, v16);
  if ( qword_1C028CD78 && (int)qword_1C028CD78() >= 0 && qword_1C028CD80 )
  {
    qword_1C028CD80((unsigned int)v1);
  }
  LOBYTE(v18) = 16;
  MultiUserGreCleanupHmgRemoveAllLocks(v18, v17, v19);
  hdo = 0LL;
  for ( i = HmgNextOwned(0, v1, (struct HOBJ__ **)&hdo); ; i = HmgNextOwned(v21, v1, (struct HOBJ__ **)&hdo) )
  {
    v21 = i;
    if ( !i )
    {
      break;
    }
    if ( (BYTE2(hdo) & 0x1F) == 0x10 )
    {
      bDeleteBrush((struct HOBJ__ *)hdo, 1, 0);
    }
  }
  DxLddmCleanupAtProcessDestroy(v1);
  if ( qword_1C028CD88 && (int)qword_1C028CD88() >= 0 && qword_1C028CD90 )
  {
    qword_1C028CD90((unsigned int)v1);
  }
  if ( *(_DWORD *)(v3 + 3192) )
  {
    vReleaseCurrentpMapProcForSurfaces(v23);
    SURFACE::pdibDefault = 0LL;
    *(_QWORD *)(v3 + 6000) = 0LL;
    *(_QWORD *)(v3 + 6032) = 0LL;
    *(_QWORD *)(v3 + 6024) = 0LL;
  }
  LOBYTE(v23) = 5;
  MultiUserGreCleanupHmgRemoveAllLocks(v23, v22, v24);
  vCleanupSurfaces(v1);
  vGarbageCollectObjects(v25);
  if ( *(_DWORD *)(v3 + 3192) )
  {
    *(_QWORD *)(v3 + 6392) = 0LL;
    *(_QWORD *)(v3 + 6400) = 0LL;
  }
  LOBYTE(v27) = 4;
  MultiUserGreCleanupHmgRemoveAllLocks(v27, v26, v28);
  vCleanupRegions(v1);
  if ( *(_DWORD *)(v3 + 3192) )
  {
    *(_QWORD *)(v3 + 2400) = 0LL;
  }
  LOBYTE(v30) = 9;
  MultiUserGreCleanupHmgRemoveAllLocks(v30, v29, v31);
  v32 = 0;
  hdo = 0LL;
  while ( 1 )
  {
    Owned = HmgNextOwned(v32, v1, (struct HOBJ__ **)&hdo);
    if ( !Owned )
    {
      break;
    }
    if ( (BYTE2(hdo) & 0x1F) == 9 )
    {
      bDeleteColorSpace((struct HOBJ__ *)hdo, 0);
    }
    v32 = Owned;
  }
  if ( *(_DWORD *)(v3 + 3192) )
  {
    LOBYTE(v34) = 21;
    MultiUserGreCleanupHmgRemoveAllLocks(v34, v33, v36);
    if ( qword_1C028CD98 )
    {
      if ( (int)qword_1C028CD98() >= 0 && qword_1C028CDA0 )
      {
        qword_1C028CDA0((unsigned int)v1);
      }
    }
  }
  MultiUserGreCleanupHmgRemoveAllLocks(0LL, v33, v36);
  if ( *(_DWORD *)(v3 + 3192) )
  {
    goto LABEL_50;
  }
  if ( qword_1C028CDA8 && (int)qword_1C028CDA8() >= 0 && qword_1C028CDB0 )
  {
    qword_1C028CDB0();
  }
  if ( *(_DWORD *)(v3 + 3192) )
  {
LABEL_50:
    hdo = 0LL;
    v43 = 0LL;
    Buffer = 0LL;
    if ( qword_1C028CDB8 && (int)qword_1C028CDB8() >= 0 )
    {
      if ( qword_1C028CDC0 )
      {
        qword_1C028CDC0(&hdo, &v43, &Buffer);
      }
      if ( *(_QWORD *)hdo )
      {
        Win32FreePool(*(char **)hdo);
      }
      if ( *v43 )
      {
        Win32FreePool(*v43);
      }
      if ( Buffer )
      {
        Win32FreePool((char *)Buffer);
      }
    }
    if ( qword_1C028CA80 )
    {
      qword_1C028CA80();
    }
  }
  vRemoveRefPalettes(v1);
  v37 = 0;
  hdo = 0LL;
  while ( 1 )
  {
    v40 = HmgNextOwned(v37, v1, (struct HOBJ__ **)&hdo);
    if ( !v40 )
    {
      break;
    }
    v38 = hdo;
    v39 = BYTE2(hdo) & 0x1F;
    if ( (BYTE2(hdo) & 0x1F) == 6 )
    {
      if ( qword_1C028CDC8 && (int)qword_1C028CDC8() >= 0 && qword_1C028CDD0 )
      {
        qword_1C028CDD0(v38);
      }
    }
    else if ( v39 == 8 )
    {
      v0 = bDeletePalette((struct HOBJ__ *)hdo);
    }
    else if ( v39 == 28 )
    {
      HmgSetLock((__int64)hdo);
      EngLockDriverObj(v38);
      EngDeleteDriverObj(v38, 1, 1);
    }
    else
    {
      v0 = 0;
    }
    v37 = v40;
  }
  return v0;
}
