/*
 * XREFs of ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180091D80
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091B90 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180030C40 (-Release@CIconCache@@UEAAKXZ.c)
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     McGenEventUnregister_EtwEventUnregister @ 0x180092104 (McGenEventUnregister_EtwEventUnregister.c)
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x1800E37A0 (-Release@CUserAssist@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1801DB2F4 (-Release@CUADBLog@@QEAAKXZ.c)
 *     EnumHashItems @ 0x18024842C (EnumHashItems.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x18031E650 (-Detach@CIconCache@@QEAAXXZ.c)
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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 result; // rax
  struct CUADBLog * near **v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rdx
  volatile __int64 *v16; // rbx
  CUADBLog *v17; // rcx
  CUserAssist *v18; // rcx
  __int64 v19; // rdx
  HLOCAL v20; // rbx
  CIconCache *v21; // rbx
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
  if ( !g_bProcessShutdown )
  {
    v21 = g_pIconCache;
    if ( g_pIconCache )
    {
      CIconCache::Detach(g_pIconCache);
      CIconCache::Release(v21);
    }
    g_pIconCache = 0LL;
    g_fDirtyIcons = 1;
  }
  if ( g_hEventInitCplModule )
  {
    CloseHandle(g_hEventInitCplModule);
    g_hEventInitCplModule = 0LL;
  }
  if ( InitOnceBeginInitialize(&stru_180828F28, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  byte_180828F30 = 1;
  if ( !g_bProcessShutdown )
  {
    v13 = &g_uempDbLog;
    v14 = 9LL;
    v15 = 9LL;
    do
    {
      _InterlockedExchange64((volatile __int64 *)++v13 - 1, -1LL);
      --v15;
    }
    while ( v15 );
    v16 = g_uempDbSvr;
    do
    {
      v17 = (CUADBLog *)_InterlockedExchange64(v16, -1LL);
      if ( v17 )
        CUADBLog::Release(v17);
      ++v16;
      --v14;
    }
    while ( v14 );
    v18 = (CUserAssist *)_InterlockedExchange64((volatile __int64 *)&g_uempUaSingleton, 0LL);
    if ( v18 )
      CUserAssist::Release(v18);
    if ( !g_bProcessShutdown )
    {
      v23[0] = 0LL;
      v23[1] = 0LL;
      EnterCriticalSection(&g_csHashTable);
      v20 = hMem;
      if ( hMem )
      {
        v22 = *(void **)hMem;
        hMem = 0LL;
        if ( v22 )
        {
          EnumHashItems(v20, v19, v23);
          LocalFree(v22);
        }
        if ( v20 )
          LocalFree(v20);
      }
      LeaveCriticalSection(&g_csHashTable);
    }
  }
  DeleteCriticalSection(&g_csHashTable);
  if ( InitOnceBeginInitialize(&stru_180829250, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&CEfsUtil::_csPromptUI);
  byte_180829258 = 1;
  McGenEventUnregister_EtwEventUnregister(v11, v10);
  if ( InitOnceBeginInitialize(&stru_180829218, 1u, &v25, 0LL) )
    DeleteCriticalSection(&g_csCPLLoadedLock);
  byte_180829220 = 1;
  if ( InitOnceBeginInitialize(&stru_180829288, 1u, &v26, 0LL) )
    DeleteCriticalSection(&g_csAutoplayDeviceDataManager);
  byte_180829290 = 1;
  if ( InitOnceBeginInitialize(&stru_180828F60, 1u, &v27, 0LL) )
    DeleteCriticalSection(&g_csAutoPlayForegroundControl);
  byte_180828F68 = 1;
  if ( InitOnceBeginInitialize(&stru_180828D20, 1u, &v28, 0LL) )
    DeleteCriticalSection(&g_csArePasteEffectsAvailable);
  byte_180828D28 = 1;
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
