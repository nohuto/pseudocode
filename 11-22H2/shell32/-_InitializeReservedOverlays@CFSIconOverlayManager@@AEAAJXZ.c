/*
 * XREFs of ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x180095540
 * Callers:
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x180095390 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 * Callees:
 *     AddToBackIconTable @ 0x18000FEEC (AddToBackIconTable.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180071D2C (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18007293C (-_IsSHILInited@@YAHXZ.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800956F8 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180095C70 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::_InitializeReservedOverlays(CFSIconOverlayManager *this)
{
  unsigned int v1; // r14d
  int *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int iIcon; // r15d
  _DWORD *v6; // rbx
  _RTL_CRITICAL_SECTION *v7; // rax
  int v8; // edi
  __int64 v9; // rcx
  CIconCache *v10; // rcx
  _DWORD *v11; // rbx
  _RTL_CRITICAL_SECTION *v12; // rax
  __int64 i; // rbx
  __int64 v14; // rax
  int v16; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v17; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR *szPath; // [rsp+40h] [rbp-C8h]
  __m256i v19; // [rsp+48h] [rbp-C0h] BYREF
  struct _SHSTOCKICONINFO v20; // [rsp+68h] [rbp-A0h] BYREF

  v1 = 0;
  v2 = &dword_180824A24;
  do
  {
    memset_0(&v20, 0, sizeof(v20));
    if ( (int)GetShellIconLocation((enum SHSTOCKICONID)*(v2 - 1), &v20) >= 0
      && ((iIcon = v20.iIcon, *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid())
       || (v6 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v6)
       || (FileIconInitInternal(1), (unsigned int)_IsSHILInited())) )
    {
      v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4);
      EnterCriticalSection(v7);
      v8 = -1;
      if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v9)
        || (v11 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v11 == GetCurrentThreadId()) )
      {
        if ( g_pIconCache )
          v8 = CIconCache::LookupBackIconIndex(v10, v20.szPath, iIcon, 0);
      }
      v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10);
      LeaveCriticalSection(v12);
      v16 = v8;
      if ( v8 == -1 )
      {
        memset(&v19.m256i_u64[1], 0, 24);
        v19.m256i_i32[2] = 0;
        szPath = v20.szPath;
        v17 = 0LL;
        v19.m256i_i64[0] = iIcon;
        AddToBackIconTable((struct ADDICONSINFO *)&v17, &v16);
        v8 = v16;
      }
    }
    else
    {
      v8 = -1;
    }
    *v2 = v8;
    for ( i = 0LL; i < 48; i += 8LL )
    {
      v14 = Global_WindowsStorage_Untyped_rgshil(v4, v3);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(i + v14) + 40LL))(
        *(_QWORD *)(i + v14),
        (unsigned int)*v2,
        (unsigned int)v2[1]);
    }
    ++v1;
    v2 += 4;
  }
  while ( v1 < 4 );
  return 0LL;
}
