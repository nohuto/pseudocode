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
  __int64 v8; // rbx
  __int64 (*v9)(void); // rax
  __int64 v10; // rbx
  char *v11; // rsi
  char *v12; // rcx
  char *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct HOBJ__ **v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  char *v22; // rcx
  _ERESOURCE *v23; // rcx
  _QWORD v24[2]; // [rsp+30h] [rbp-30h] BYREF
  _OWORD v25[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+90h] [rbp+30h] BYREF
  __int64 v27; // [rsp+98h] [rbp+38h] BYREF

  v1 = *(_QWORD *)a1;
  v3 = *((_DWORD *)a1 + 2);
  v4 = *(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x8000;
  v5 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  *((_DWORD *)a1 + 2) = 0;
  v26 = v1;
  memset(v25, 0, sizeof(v25));
  PushThreadGuardedObject(v25, (__int64)a1, (__int64)vUnreferencePdevWorker);
  while ( 1 )
  {
    v6 = *(_QWORD *)(v1 + 1520);
    if ( !v6 )
    {
      break;
    }
    v27 = *(_QWORD *)(v1 + 1520);
    v24[0] = *(_QWORD *)(v6 + 128);
    if ( qword_1C028CBD8 && (int)qword_1C028CBD8() >= 0 && qword_1C028CBE0 )
    {
      qword_1C028CBE0(&v27, &v26, v24, v3);
    }
    v27 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v27);
  }
  PopThreadGuardedObject(v25);
  if ( *(_DWORD *)(v26 + 3568) )
  {
    v7 = *(HSEMAPHORE *)(v5 + 48);
    v8 = 0LL;
    v27 = 0LL;
    EngAcquireSemaphore(v7);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemPublicPFT", *(_QWORD *)(v5 + 48), 14);
    if ( qword_1C028CBE8 && (int)qword_1C028CBE8() >= 0 )
    {
      v9 = qword_1C028CBF0;
      if ( qword_1C028CBF0 )
      {
        v9 = (__int64 (*)(void))qword_1C028CBF0();
      }
      v24[0] = *(_QWORD *)v9;
    }
    if ( qword_1C028CBF8 && (int)qword_1C028CBF8() >= 0 && qword_1C028CC00 )
    {
      v8 = qword_1C028CC00(v24, v26, &v27);
    }
    if ( (int)IsPFTOBJ_bUnloadWorkhorseSupported() >= 0 )
    {
      PFTOBJ_bUnloadWorkhorseWrap((__int64)v24, v8, v27, 0LL);
    }
  }
  v10 = *(_QWORD *)(v1 + 1680);
  while ( v10 )
  {
    *(_DWORD *)(v10 + 228) = 1;
    v11 = (char *)v10;
    if ( qword_1C028CC18 && (int)qword_1C028CC18() >= 0 && qword_1C028CC20 )
    {
      qword_1C028CC20(v10 + 128);
    }
    v10 = *(_QWORD *)(v10 + 248);
    Win32FreePool(v11);
  }
  if ( qword_1C028CC28 && (int)qword_1C028CC28() >= 0 && qword_1C028CC30 )
  {
    qword_1C028CC30(v1);
  }
  v12 = *(char **)(v1 + 2568);
  if ( v12 )
  {
    Win32FreePool(v12);
  }
  v13 = *(char **)(v1 + 3560);
  if ( v13 )
  {
    Win32FreePool(v13);
    *(_QWORD *)(v1 + 3560) = 0LL;
  }
  if ( (*(_DWORD *)(v26 + 40) & 0x80000) == 0 )
  {
    v14 = *(_QWORD *)(v1 + 1424);
    if ( v14 != *(_QWORD *)(*(_QWORD *)(v5 + 3168) + 104LL) )
    {
      bDeleteFont(v14, 1LL);
    }
    v15 = *(_QWORD *)(v1 + 1432);
    if ( v15 != *(_QWORD *)(*(_QWORD *)(v5 + 3168) + 104LL) )
    {
      bDeleteFont(v15, 1LL);
    }
    v16 = *(_QWORD *)(v1 + 1440);
    if ( v16 != *(_QWORD *)(*(_QWORD *)(v5 + 3168) + 128LL) )
    {
      bDeleteFont(v16, 1LL);
    }
    if ( (*(_DWORD *)(v1 + 40) & 1) != 0 )
    {
      v17 = (struct HOBJ__ **)(v1 + 1448);
      v18 = 6LL;
      do
      {
        bDeleteSurface(*v17++);
        --v18;
      }
      while ( v18 );
    }
  }
  PDEVOBJ::vDisableSurface((PDEVOBJ *)&v26, 1);
  if ( *(_QWORD *)(v1 + 1504) && (int)IsPDEVOBJ_bDisableHalftoneSupported() >= 0 )
  {
    PDEVOBJ_bDisableHalftoneWrap((__int64)&v26);
  }
  PDEVOBJ::vDeleteHTPATSIZEUSERAllocations((PDEVOBJ *)&v26);
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(v26 + 1536));
  if ( (*(_DWORD *)(v26 + 40) & 0x80000) == 0 )
  {
    if ( !*(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v19) + 24) + 3192LL) )
    {
      v20 = *(_QWORD *)(v1 + 1776);
      if ( v20 )
      {
        DEC_SHARE_REF_CNT(v20);
      }
      v21 = *(_QWORD *)(v1 + 1784);
      if ( v21 )
      {
        DEC_SHARE_REF_CNT(v21);
      }
      v27 = *(_QWORD *)(v1 + 1784);
      if ( v27 )
      {
        XEPALOBJ::bDeletePalette((XEPALOBJ *)&v27, 0);
      }
    }
    if ( *(_QWORD *)(v26 + 2680) != *(_QWORD *)(v26 + 2664)
      && (unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v26)
      && v3 )
    {
      (*(void (__fastcall **)(_QWORD))(v26 + 2680))(*(_QWORD *)(v1 + 1768));
    }
    if ( v4 )
    {
      if ( (int)IsUMPD_ldevUnloadImageSupported() >= 0 )
      {
        UMPD_ldevUnloadImageWrap(*(_QWORD *)(v1 + 1760));
      }
    }
    else
    {
      v22 = *(char **)(v1 + 1760);
      if ( v22 )
      {
        ldevUnloadImage(v22);
      }
    }
  }
  if ( (*(_DWORD *)(v1 + 40) & 0x10000) == 0 )
  {
    v23 = *(_ERESOURCE **)(v1 + 48);
    if ( v23 )
    {
      GreDeleteSemaphore(v23);
    }
  }
  if ( (*(_DWORD *)(v1 + 40) & 1) != 0 )
  {
    GreDeleteSemaphore(*(PERESOURCE *)(v1 + 56));
  }
  vMarkSurfacesWithHDEV((struct PDEV *)v1);
  PDEV::Free((struct PDEV *)v1);
}
