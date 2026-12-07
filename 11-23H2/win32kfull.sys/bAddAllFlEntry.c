/*
 * XREFs of bAddAllFlEntry
 * Callers:
 *     ?bInitializeEUDCInternal@@YAHXZ
 *     GreEnableEUDC
 * Callees:
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??0UmfdClientSideFileViewMapper@@QEAA@AEAVPFFOBJ@@@Z
 *     ??1MALLOCOBJ@@QEAA@XZ
 *     ?ApplyFontInfEquivalentChangesOnServicingUpdate@@YAXXZ
 *     ?bAppendSysDirectory@@YAHPEAGPEBGI@Z
 *     ?bComputeQuickLookup@@YAHPEAU_QUICKLOOKUP@@PEAVPFE@@H@Z
 *     ?bLoadAFont@PUBLIC_PFTOBJ@@QEAAHPEBGPEAKKPEAPEAVPFF@@PEAU_EUDCLOAD@@H@Z
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?IsConcurrentEUDCOperationInProgress@@YA_NAEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KPEAPEAPEAV2@H@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     AddAllFlEntryWorker
 *     bNotIsKeySymbolicLink
 *     bReadUserSystemEUDCRegistry
 *     EngUnmapFontFileFD
 *     GetUserEUDCRegistryPath
 *     vLinkEudcPFEs
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall bAddAllFlEntry(int a1)
{
  __int64 v2; // rcx
  WCHAR *v3; // rdi
  unsigned __int16 *v4; // rbx
  __int64 v5; // rsi
  __int16 v6; // dx
  Gre::Base *v8; // rcx
  __int64 v9; // rax
  int v10; // r14d
  bool v11; // r13
  PFTOBJ *v12; // rcx
  __int64 v13; // r15
  unsigned int v14; // r12d
  __int64 i; // r14
  ULONG CurrentServiceSessionId; // ebx
  HANDLE Handle; // [rsp+40h] [rbp-39h] BYREF
  HANDLE v18; // [rsp+48h] [rbp-31h] BYREF
  struct PFE *v19[2]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v20[2]; // [rsp+60h] [rbp-19h] BYREF
  struct PFT *v21[2]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v22; // [rsp+80h] [rbp+7h] BYREF
  unsigned int v23; // [rsp+90h] [rbp+17h]
  unsigned int v24; // [rsp+E8h] [rbp+6Fh] BYREF
  wchar_t *Src; // [rsp+F0h] [rbp+77h] BYREF
  PCWSTR Path; // [rsp+F8h] [rbp+7Fh] BYREF

  MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&Path, 0x208u);
  MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&Src, 0x208u);
  v3 = (WCHAR *)Path;
  if ( !Path )
  {
    goto LABEL_5;
  }
  v4 = Src;
  if ( !Src )
  {
    goto LABEL_5;
  }
  *Src = 0;
  *v3 = 0;
  v5 = *(_QWORD *)(SGDGetSessionState(v2) + 32);
  GreAcquireSemaphore(*(_QWORD *)(v5 + 13272));
  if ( IsConcurrentEUDCOperationInProgress((struct Gre::Full::SESSION_GLOBALS *)v5) )
  {
LABEL_4:
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", *(_QWORD *)(v5 + 13272));
    GreReleaseSemaphoreInternal(*(_QWORD *)(v5 + 13272));
LABEL_5:
    MALLOCOBJ::~MALLOCOBJ((void **)&Src);
    MALLOCOBJ::~MALLOCOBJ((void **)&Path);
    return 0LL;
  }
  if ( a1 && !*(_QWORD *)(v5 + 13320) && !*(_QWORD *)(v5 + 13328) && (unsigned int)bReadUserSystemEUDCRegistry(v3, v6) )
  {
    *(_OWORD *)v19 = 0LL;
    if ( !(unsigned int)bAppendSysDirectory(v4, v3) )
    {
      goto LABEL_4;
    }
    v21[0] = *(struct PFT **)(v5 + 20272);
    Handle = (HANDLE)*((_QWORD *)Gre::Base::Globals(v8) + 6);
    GreAcquireSemaphore((__int64)Handle);
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( v4[v9] );
    if ( PUBLIC_PFTOBJ::pPFFGet((PUBLIC_PFTOBJ *)v21, v4, (int)v9 + 1, 1, 0LL, 0, 0LL, 1) )
    {
      v10 = 0;
    }
    else
    {
      v20[0] = v19;
      v20[1] = 0LL;
      v24 = 0;
      v18 = 0LL;
      v10 = PUBLIC_PFTOBJ::bLoadAFont(v21, v4, &v24, 8u, (struct PFF **)&v18, (struct _EUDCLOAD *)v20, 0);
    }
    SEMOBJ::vUnlock((SEMOBJ *)&Handle);
    if ( v10 )
    {
      if ( (unsigned int)bComputeQuickLookup((struct _QUICKLOOKUP *)(v5 + 13864), v19[0], 1) )
      {
        goto LABEL_41;
      }
      v11 = 0;
      v20[0] = *(_QWORD *)v19[0];
      UmfdClientSideFileViewMapper::UmfdClientSideFileViewMapper(
        (UmfdClientSideFileViewMapper *)&v22,
        (struct PFFOBJ *)v20);
      v13 = v22;
      v14 = v23;
      if ( v23 == *(_DWORD *)(v22 + 36) )
      {
        v11 = (unsigned int)bComputeQuickLookup((struct _QUICKLOOKUP *)(v5 + 13864), v19[0], 1) != 0;
      }
      for ( i = 0LL; (unsigned int)i < v14; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= *(_DWORD *)(v13 + 36) )
        {
          break;
        }
        EngUnmapFontFileFD(*(_QWORD *)(*(_QWORD *)(v13 + 200) + 8 * i));
      }
      if ( v11 )
      {
LABEL_41:
        *(_OWORD *)(v5 + 13320) = *(_OWORD *)v19;
        wcscpy_s((wchar_t *)(v5 + 13336), 0x105uLL, v4);
        ++*(_DWORD *)(v5 + 13896);
        goto LABEL_26;
      }
      PFTOBJ::bUnloadEUDCFont(v12, v4);
    }
    *(_OWORD *)(v5 + 13320) = 0LL;
    *(_WORD *)(v5 + 13336) = 0;
  }
LABEL_26:
  if ( (*(_DWORD *)(v5 + 13312) & 1) != 0 )
  {
    CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
    if ( (unsigned int)W32GetCurrentWin32kSessionId() == CurrentServiceSessionId )
    {
      ApplyFontInfEquivalentChangesOnServicingUpdate();
    }
    AddAllFlEntryWorker(
      L"\\REGISTRY\\MACHINE\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\FontLink\\SystemLink",
      0);
  }
  if ( (*(_DWORD *)(v5 + 13312) & 4) != 0 )
  {
    Handle = 0LL;
    v18 = 0LL;
    v24 = 0;
    if ( (int)GetUserEUDCRegistryPath(v3) >= 0 && (unsigned int)bNotIsKeySymbolicLink(v3, &Handle, &v18, &v24) && v24 )
    {
      AddAllFlEntryWorker(v3, 1);
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
    if ( v18 )
    {
      ZwClose(v18);
    }
    vLinkEudcPFEs(0LL);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", *(_QWORD *)(v5 + 13272));
  GreReleaseSemaphoreInternal(*(_QWORD *)(v5 + 13272));
  MALLOCOBJ::~MALLOCOBJ((void **)&Src);
  MALLOCOBJ::~MALLOCOBJ((void **)&Path);
  return 1LL;
}
