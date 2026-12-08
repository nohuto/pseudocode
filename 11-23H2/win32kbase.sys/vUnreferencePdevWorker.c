/*
 * XREFs of ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 * Callers:
 *     ?vUnreferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bAllowDDICall@PDEVOBJ@@QEAAHXZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?Free@PDEV@@SAXPEAV1@H@Z
 *     ?vDelete@EBRUSHOBJ@@QEAAXXZ
 *     ?vDeleteHTPATSIZEUSERAllocations@PDEVOBJ@@QEAAXXZ
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     ?vMarkSurfacesWithHDEV@@YAXPEAVPDEV@@@Z
 *     _guard_dispatch_icall_nop
 *     bDeleteFont
 *     bDeleteSurface
 *     DEC_SHARE_REF_CNT
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     GreDeleteSemaphore
 *     IsPDEVOBJ_bDisableHalftoneSupported
 *     IsPFTOBJ_bUnloadWorkhorseSupported
 *     IsUMPD_ldevUnloadImageSupported
 *     ldevUnloadImage
 *     PDEVOBJ_bDisableHalftoneWrap
 *     PFTOBJ_bUnloadWorkhorseWrap
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 *     UMPD_ldevUnloadImageWrap
 *     Win32FreePool
 */

void __fastcall vUnreferencePdevWorker(struct tagUNREFDATA *a1)
{
  __int64 v1; // rdi
  unsigned int v3; // r12d
  int v4; // r15d
  __int64 v5; // r14
  __int64 v6; // rax
  HSEMAPHORE v7; // rcx
  __int64 (*v8)(void); // rax
  __int64 v9; // rbx
  char *v10; // rsi
  char *v11; // rcx
  char *v12; // rcx
  struct HOBJ__ **v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  char *v18; // rcx
  _ERESOURCE *v19; // rcx
  _QWORD v20[2]; // [rsp+30h] [rbp-30h] BYREF
  _OWORD v21[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+90h] [rbp+30h] BYREF
  __int64 v23; // [rsp+98h] [rbp+38h] BYREF

  v1 = *(_QWORD *)a1;
  v3 = *((_DWORD *)a1 + 2);
  v4 = *(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x8000;
  v5 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  *((_DWORD *)a1 + 2) = 0;
  v22 = v1;
  memset(v21, 0, sizeof(v21));
  PushThreadGuardedObject(v21, (__int64)a1, (__int64)vUnreferencePdevWorker);
  while ( 1 )
  {
    v6 = *(_QWORD *)(v1 + 1520);
    if ( !v6 )
    {
      break;
    }
    v23 = *(_QWORD *)(v1 + 1520);
    v20[0] = *(_QWORD *)(v6 + 128);
    if ( qword_1C028CBD8 && (int)qword_1C028CBD8() >= 0 && qword_1C028CBE0 )
    {
      qword_1C028CBE0(&v23, &v22, v20, v3);
    }
    v23 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v23);
  }
  PopThreadGuardedObject(v21);
  if ( *(_DWORD *)(v22 + 3568) )
  {
    v7 = *(HSEMAPHORE *)(v5 + 48);
    v23 = 0LL;
    EngAcquireSemaphore(v7);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemPublicPFT", *(_QWORD *)(v5 + 48), 14);
    if ( qword_1C028CBE8 && (int)qword_1C028CBE8() >= 0 )
    {
      v8 = qword_1C028CBF0;
      if ( qword_1C028CBF0 )
      {
        v8 = (__int64 (*)(void))qword_1C028CBF0();
      }
      v20[0] = *(_QWORD *)v8;
    }
    if ( qword_1C028CBF8 && (int)qword_1C028CBF8() >= 0 && qword_1C028CC00 )
    {
      qword_1C028CC00(v20, v22, &v23);
    }
    if ( (int)IsPFTOBJ_bUnloadWorkhorseSupported() >= 0 )
    {
      PFTOBJ_bUnloadWorkhorseWrap();
    }
  }
  v9 = *(_QWORD *)(v1 + 1680);
  while ( v9 )
  {
    *(_DWORD *)(v9 + 228) = 1;
    v10 = (char *)v9;
    if ( qword_1C028CC18 && (int)qword_1C028CC18() >= 0 && qword_1C028CC20 )
    {
      qword_1C028CC20(v9 + 128);
    }
    v9 = *(_QWORD *)(v9 + 248);
    Win32FreePool(v10);
  }
  if ( qword_1C028CC28 && (int)qword_1C028CC28() >= 0 && qword_1C028CC30 )
  {
    qword_1C028CC30(v1);
  }
  v11 = *(char **)(v1 + 2568);
  if ( v11 )
  {
    Win32FreePool(v11);
  }
  v12 = *(char **)(v1 + 3560);
  if ( v12 )
  {
    Win32FreePool(v12);
    *(_QWORD *)(v1 + 3560) = 0LL;
  }
  if ( (*(_DWORD *)(v22 + 40) & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(v1 + 1424) != *(_QWORD *)(*(_QWORD *)(v5 + 3168) + 104LL) )
    {
      bDeleteFont();
    }
    if ( *(_QWORD *)(v1 + 1432) != *(_QWORD *)(*(_QWORD *)(v5 + 3168) + 104LL) )
    {
      bDeleteFont();
    }
    if ( *(_QWORD *)(v1 + 1440) != *(_QWORD *)(*(_QWORD *)(v5 + 3168) + 128LL) )
    {
      bDeleteFont();
    }
    if ( (*(_DWORD *)(v1 + 40) & 1) != 0 )
    {
      v13 = (struct HOBJ__ **)(v1 + 1448);
      v14 = 6LL;
      do
      {
        bDeleteSurface(*v13++);
        --v14;
      }
      while ( v14 );
    }
  }
  PDEVOBJ::vDisableSurface((PDEVOBJ *)&v22, 1);
  if ( *(_QWORD *)(v1 + 1504) && (int)IsPDEVOBJ_bDisableHalftoneSupported() >= 0 )
  {
    PDEVOBJ_bDisableHalftoneWrap();
  }
  PDEVOBJ::vDeleteHTPATSIZEUSERAllocations((PDEVOBJ *)&v22);
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(v22 + 1536));
  if ( (*(_DWORD *)(v22 + 40) & 0x80000) == 0 )
  {
    if ( !*(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v15) + 24) + 3192LL) )
    {
      v16 = *(_QWORD *)(v1 + 1776);
      if ( v16 )
      {
        DEC_SHARE_REF_CNT(v16);
      }
      v17 = *(_QWORD *)(v1 + 1784);
      if ( v17 )
      {
        DEC_SHARE_REF_CNT(v17);
      }
      v23 = *(_QWORD *)(v1 + 1784);
      if ( v23 )
      {
        XEPALOBJ::bDeletePalette((XEPALOBJ *)&v23, 0);
      }
    }
    if ( *(_QWORD *)(v22 + 2680) != *(_QWORD *)(v22 + 2664)
      && (unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v22)
      && v3 )
    {
      (*(void (__fastcall **)(_QWORD))(v22 + 2680))(*(_QWORD *)(v1 + 1768));
    }
    if ( v4 )
    {
      if ( (int)IsUMPD_ldevUnloadImageSupported() >= 0 )
      {
        UMPD_ldevUnloadImageWrap();
      }
    }
    else
    {
      v18 = *(char **)(v1 + 1760);
      if ( v18 )
      {
        ldevUnloadImage(v18);
      }
    }
  }
  if ( (*(_DWORD *)(v1 + 40) & 0x10000) == 0 )
  {
    v19 = *(_ERESOURCE **)(v1 + 48);
    if ( v19 )
    {
      GreDeleteSemaphore(v19);
    }
  }
  if ( (*(_DWORD *)(v1 + 40) & 1) != 0 )
  {
    GreDeleteSemaphore(*(PERESOURCE *)(v1 + 56));
  }
  vMarkSurfacesWithHDEV((struct PDEV *)v1);
  PDEV::Free((struct PDEV *)v1);
}
