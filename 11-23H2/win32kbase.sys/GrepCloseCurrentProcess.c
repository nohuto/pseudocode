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
  __int64 v2; // rbx
  __int64 v3; // r14
  __int64 v4; // rdx
  struct PDEV *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int i; // eax
  unsigned int v18; // esi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned int v29; // ecx
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned int Owned; // esi
  __int64 v33; // r8
  unsigned int v34; // ecx
  HDRVOBJ v35; // rbx
  char v36; // cl
  unsigned int v37; // esi
  HDRVOBJ hdo; // [rsp+60h] [rbp+40h] BYREF
  char **v40; // [rsp+68h] [rbp+48h] BYREF
  PVOID Buffer; // [rsp+70h] [rbp+50h] BYREF

  v0 = 1;
  v1 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  v2 = *(_QWORD *)(SGDGetSessionState() + 24);
  v3 = *(_QWORD *)(SGDGetSessionState() + 24);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v3 + 8));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v3 + 8), 16);
  v4 = *(_QWORD *)(SGDGetSessionState() + 24);
  v5 = *(struct PDEV **)(v4 + 6080);
  if ( v5 )
  {
    PDEV::IncrementClientReferenceCount(*(PDEV **)(v4 + 6080));
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v3 + 8));
  GreReleaseSemaphoreInternal(*(_ERESOURCE **)(v3 + 8));
  for ( ; v5; v5 = hdevEnumerate<0>((struct PDEV **)v5) )
  {
    if ( (*((_DWORD *)v5 + 10) & 0x8000) != 0 )
    {
      v9 = *(_QWORD *)(*((_QWORD *)v5 + 220) + 48LL);
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7, v6, v8);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      if ( v9 == CurrentProcessWin32Process )
      {
        *(_QWORD *)(*((_QWORD *)v5 + 220) + 48LL) = 0LL;
      }
    }
  }
  if ( *(_DWORD *)(v2 + 3192) )
  {
    LOBYTE(v7) = 18;
    MultiUserGreCleanupHmgRemoveAllLocks(v7, v6, v8);
    if ( qword_1C028CD68 )
    {
      if ( (int)qword_1C028CD68() >= 0 && qword_1C028CD70 )
      {
        qword_1C028CD70();
      }
    }
  }
  vCleanupDCs((unsigned int)v1);
  LOBYTE(v11) = 10;
  MultiUserGreCleanupHmgRemoveAllLocks(v11, v12, v13);
  if ( qword_1C028CD78 && (int)qword_1C028CD78() >= 0 && qword_1C028CD80 )
  {
    qword_1C028CD80((unsigned int)v1);
  }
  LOBYTE(v15) = 16;
  MultiUserGreCleanupHmgRemoveAllLocks(v15, v14, v16);
  hdo = 0LL;
  for ( i = HmgNextOwned(0, v1, (struct HOBJ__ **)&hdo); ; i = HmgNextOwned(v18, v1, (struct HOBJ__ **)&hdo) )
  {
    v18 = i;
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
  if ( *(_DWORD *)(v2 + 3192) )
  {
    vReleaseCurrentpMapProcForSurfaces(v20);
    SURFACE::pdibDefault = 0LL;
    *(_QWORD *)(v2 + 6000) = 0LL;
    *(_QWORD *)(v2 + 6032) = 0LL;
    *(_QWORD *)(v2 + 6024) = 0LL;
  }
  LOBYTE(v20) = 5;
  MultiUserGreCleanupHmgRemoveAllLocks(v20, v19, v21);
  vCleanupSurfaces(v1);
  vGarbageCollectObjects(v22);
  if ( *(_DWORD *)(v2 + 3192) )
  {
    *(_QWORD *)(v2 + 6392) = 0LL;
    *(_QWORD *)(v2 + 6400) = 0LL;
  }
  LOBYTE(v24) = 4;
  MultiUserGreCleanupHmgRemoveAllLocks(v24, v23, v25);
  vCleanupRegions(v1);
  if ( *(_DWORD *)(v2 + 3192) )
  {
    *(_QWORD *)(v2 + 2400) = 0LL;
  }
  LOBYTE(v27) = 9;
  MultiUserGreCleanupHmgRemoveAllLocks(v27, v26, v28);
  v29 = 0;
  hdo = 0LL;
  while ( 1 )
  {
    Owned = HmgNextOwned(v29, v1, (struct HOBJ__ **)&hdo);
    if ( !Owned )
    {
      break;
    }
    if ( (BYTE2(hdo) & 0x1F) == 9 )
    {
      bDeleteColorSpace((struct HOBJ__ *)hdo, 0);
    }
    v29 = Owned;
  }
  if ( *(_DWORD *)(v2 + 3192) )
  {
    LOBYTE(v31) = 21;
    MultiUserGreCleanupHmgRemoveAllLocks(v31, v30, v33);
    if ( qword_1C028CD98 )
    {
      if ( (int)qword_1C028CD98() >= 0 && qword_1C028CDA0 )
      {
        qword_1C028CDA0((unsigned int)v1);
      }
    }
  }
  MultiUserGreCleanupHmgRemoveAllLocks(0LL, v30, v33);
  if ( *(_DWORD *)(v2 + 3192) )
  {
    goto LABEL_50;
  }
  if ( qword_1C028CDA8 && (int)qword_1C028CDA8() >= 0 && qword_1C028CDB0 )
  {
    qword_1C028CDB0();
  }
  if ( *(_DWORD *)(v2 + 3192) )
  {
LABEL_50:
    hdo = 0LL;
    v40 = 0LL;
    Buffer = 0LL;
    if ( qword_1C028CDB8 && (int)qword_1C028CDB8() >= 0 )
    {
      if ( qword_1C028CDC0 )
      {
        qword_1C028CDC0(&hdo, &v40, &Buffer);
      }
      if ( *(_QWORD *)hdo )
      {
        Win32FreePool(*(char **)hdo);
      }
      if ( *v40 )
      {
        Win32FreePool(*v40);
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
  v34 = 0;
  hdo = 0LL;
  while ( 1 )
  {
    v37 = HmgNextOwned(v34, v1, (struct HOBJ__ **)&hdo);
    if ( !v37 )
    {
      break;
    }
    v35 = hdo;
    v36 = BYTE2(hdo) & 0x1F;
    if ( (BYTE2(hdo) & 0x1F) == 6 )
    {
      if ( qword_1C028CDC8 && (int)qword_1C028CDC8() >= 0 && qword_1C028CDD0 )
      {
        qword_1C028CDD0(v35);
      }
    }
    else if ( v36 == 8 )
    {
      v0 = bDeletePalette((struct HOBJ__ *)hdo);
    }
    else if ( v36 == 28 )
    {
      HmgSetLock((__int64)hdo);
      EngLockDriverObj(v35);
      EngDeleteDriverObj(v35, 1, 1);
    }
    else
    {
      v0 = 0;
    }
    v34 = v37;
  }
  return v0;
}
