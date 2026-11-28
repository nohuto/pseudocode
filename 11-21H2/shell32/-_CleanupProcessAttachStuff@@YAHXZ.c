/*
 * XREFs of ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800835C0
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x180083390 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FixBannerDataModelCleanupCrash@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180006B1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FixBannerDataModelCleanupCrash@@@details@.c)
 *     McGenEventUnregister_EtwEventUnregister @ 0x18008393C (McGenEventUnregister_EtwEventUnregister.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x1800D9630 (-Release@CUserAssist@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     EnumHashItems @ 0x1801E7AF0 (EnumHashItems.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x1802C5738 (-Detach@CIconCache@@QEAAXXZ.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x1802C6090 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18056F05C (-Release@CUADBLog@@QEAAKXZ.c)
 */

__int64 _CleanupProcessAttachStuff(void)
{
  DWORD v0; // ecx
  DWORD v1; // ecx
  DWORD v2; // ecx
  DWORD v3; // ecx
  DWORD v4; // ecx
  DWORD v5; // ecx
  DWORD v6; // ecx
  DWORD v7; // ecx
  DWORD v8; // ecx
  DWORD v9; // ecx
  CIconCache *v10; // rbx
  struct CUADBLog * near **v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rdx
  volatile __int64 *v14; // rbx
  CUADBLog *v15; // rcx
  CUserAssist *v16; // rcx
  __int64 v17; // rdx
  HLOCAL v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 result; // rax
  void *v22; // rdi
  _QWORD v23[2]; // [rsp+20h] [rbp-38h] BYREF
  BOOL fPending; // [rsp+30h] [rbp-28h] BYREF
  BOOL v25; // [rsp+34h] [rbp-24h] BYREF
  BOOL v26; // [rsp+38h] [rbp-20h] BYREF
  BOOL v27; // [rsp+3Ch] [rbp-1Ch] BYREF
  BOOL v28; // [rsp+40h] [rbp-18h] BYREF

  v0 = g_tlsUndoManager;
  if ( g_tlsUndoManager <= 0xFFFFFFFD )
  {
    g_tlsUndoManager = -1;
    TlsFree(v0);
  }
  v1 = g_tlsRecycleBin;
  if ( g_tlsRecycleBin <= 0xFFFFFFFD )
  {
    g_tlsRecycleBin = -1;
    TlsFree(v1);
  }
  v2 = g_tlsMessageFilter;
  if ( g_tlsMessageFilter <= 0xFFFFFFFD )
  {
    g_tlsMessageFilter = -1;
    TlsFree(v2);
  }
  v3 = g_tlsDUIDeferUninitialization;
  if ( g_tlsDUIDeferUninitialization <= 0xFFFFFFFD )
  {
    g_tlsDUIDeferUninitialization = -1;
    TlsFree(v3);
  }
  v4 = g_tlsManageLibraryDialog;
  if ( g_tlsManageLibraryDialog <= 0xFFFFFFFD )
  {
    g_tlsManageLibraryDialog = -1;
    TlsFree(v4);
  }
  v5 = g_tlsThumbnailAdornerFactory;
  if ( g_tlsThumbnailAdornerFactory <= 0xFFFFFFFD )
  {
    g_tlsThumbnailAdornerFactory = -1;
    TlsFree(v5);
  }
  v6 = g_tlsNotificationDispatcher;
  if ( g_tlsNotificationDispatcher <= 0xFFFFFFFD )
  {
    g_tlsNotificationDispatcher = -1;
    TlsFree(v6);
  }
  v7 = g_tlsWBCache;
  if ( g_tlsWBCache <= 0xFFFFFFFD )
  {
    g_tlsWBCache = -1;
    TlsFree(v7);
  }
  v8 = g_tlsThumbnailCache;
  if ( g_tlsThumbnailCache <= 0xFFFFFFFD )
  {
    g_tlsThumbnailCache = -1;
    TlsFree(v8);
  }
  v9 = g_tlsUIThumbnailCache;
  if ( g_tlsUIThumbnailCache <= 0xFFFFFFFD )
  {
    g_tlsUIThumbnailCache = -1;
    TlsFree(v9);
  }
  if ( hdsa )
  {
    DSA_Destroy(hdsa);
    hdsa = 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixBannerDataModelCleanupCrash>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FixBannerDataModelCleanupCrash>::GetImpl'::`2'::impl,
    1u,
    0);
  if ( !g_bProcessShutdown )
  {
    v10 = g_pIconCache;
    if ( g_pIconCache )
    {
      CIconCache::Detach(g_pIconCache);
      CIconCache::Release(v10);
    }
    g_pIconCache = 0LL;
    g_fDirtyIcons = 1;
  }
  if ( g_hEventInitCplModule )
  {
    CloseHandle(g_hEventInitCplModule);
    g_hEventInitCplModule = 0LL;
  }
  if ( InitOnceBeginInitialize(&stru_180759470, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  byte_180759478 = 1;
  if ( !g_bProcessShutdown )
  {
    v11 = &g_uempDbLog;
    v12 = 9LL;
    v13 = 9LL;
    do
    {
      _InterlockedExchange64((volatile __int64 *)++v11 - 1, -1LL);
      --v13;
    }
    while ( v13 );
    v14 = (volatile __int64 *)&g_uempDbSvr;
    do
    {
      v15 = (CUADBLog *)_InterlockedExchange64(v14, -1LL);
      if ( v15 )
        CUADBLog::Release(v15);
      ++v14;
      --v12;
    }
    while ( v12 );
    v16 = (CUserAssist *)_InterlockedExchange64((volatile __int64 *)&g_uempUaSingleton, 0LL);
    if ( v16 )
      CUserAssist::Release(v16);
    if ( !g_bProcessShutdown )
    {
      v23[0] = 0LL;
      v23[1] = 0LL;
      EnterCriticalSection(&g_csHashTable);
      v18 = hMem;
      if ( hMem )
      {
        v22 = *(void **)hMem;
        hMem = 0LL;
        if ( v22 )
        {
          EnumHashItems(v18, v17, v23);
          LocalFree(v22);
        }
        if ( v18 )
          LocalFree(v18);
      }
      LeaveCriticalSection(&g_csHashTable);
    }
  }
  DeleteCriticalSection(&g_csHashTable);
  if ( InitOnceBeginInitialize(&stru_180759678, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&CEfsUtil::_csPromptUI);
  byte_180759680 = 1;
  McGenEventUnregister_EtwEventUnregister(v20, v19);
  if ( InitOnceBeginInitialize(&stru_180759A58, 1u, &v25, 0LL) )
    DeleteCriticalSection(&g_csCPLLoadedLock);
  byte_180759A60 = 1;
  if ( InitOnceBeginInitialize(&stru_180759A90, 1u, &v26, 0LL) )
    DeleteCriticalSection(&g_csAutoplayDeviceDataManager);
  byte_180759A98 = 1;
  if ( InitOnceBeginInitialize(&stru_1807594A8, 1u, &v27, 0LL) )
    DeleteCriticalSection(&g_csAutoPlayForegroundControl);
  byte_1807594B0 = 1;
  if ( InitOnceBeginInitialize(&stru_1807592E8, 1u, &v28, 0LL) )
    DeleteCriticalSection(&g_csArePasteEffectsAvailable);
  byte_1807592F0 = 1;
  if ( g_hActCtx != (HANDLE)-1LL )
  {
    ReleaseActCtx(g_hActCtx);
    g_hActCtx = (HANDLE)-1LL;
  }
  result = 1LL;
  if ( hModule )
    hModule = (HMODULE)-1LL;
  return result;
}
