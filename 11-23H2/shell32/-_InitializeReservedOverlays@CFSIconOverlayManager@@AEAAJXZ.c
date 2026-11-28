/*
 * XREFs of ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x18009AF10
 * Callers:
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x1800CDA80 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 * Callees:
 *     AddToBackIconTable @ 0x180011A9C (AddToBackIconTable.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18006FFD8 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180071DCC (-_IsSHILInited@@YAHXZ.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x18009ADA0 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18009B4D0 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::_InitializeReservedOverlays(CFSIconOverlayManager *this)
{
  unsigned int v1; // r14d
  int *v2; // rsi
  __int64 v3; // rcx
  unsigned int iIcon; // r15d
  _DWORD *v5; // rbx
  _RTL_CRITICAL_SECTION *v6; // rax
  int v7; // edi
  __int64 v8; // rcx
  CIconCache *v9; // rcx
  _DWORD *v10; // rbx
  _RTL_CRITICAL_SECTION *v11; // rax
  __int64 i; // rbx
  __int64 v13; // rax
  int v15; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v16; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR *szPath; // [rsp+40h] [rbp-C8h]
  __m256i v18; // [rsp+48h] [rbp-C0h] BYREF
  struct _SHSTOCKICONINFO v19; // [rsp+68h] [rbp-A0h] BYREF

  v1 = 0;
  v2 = &dword_180824A24;
  do
  {
    memset_0(&v19, 0, sizeof(v19));
    if ( (int)GetShellIconLocation(*(v2 - 1), &v19) >= 0
      && ((iIcon = v19.iIcon, *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid())
       || (v5 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v5)
       || (FileIconInitInternal(1), (unsigned int)_IsSHILInited())) )
    {
      v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
      EnterCriticalSection(v6);
      v7 = -1;
      if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v8)
        || (v10 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v10 == GetCurrentThreadId()) )
      {
        if ( g_pIconCache )
          v7 = CIconCache::LookupBackIconIndex(v9, v19.szPath, iIcon, 0);
      }
      v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9);
      LeaveCriticalSection(v11);
      v15 = v7;
      if ( v7 == -1 )
      {
        memset(&v18.m256i_u64[1], 0, 24);
        v18.m256i_i32[2] = 0;
        szPath = v19.szPath;
        v16 = 0LL;
        v18.m256i_i64[0] = iIcon;
        AddToBackIconTable((struct ADDICONSINFO *)&v16, &v15);
        v7 = v15;
      }
    }
    else
    {
      v7 = -1;
    }
    *v2 = v7;
    for ( i = 0LL; i < 48; i += 8LL )
    {
      v13 = Global_WindowsStorage_Untyped_rgshil(v3);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(i + v13) + 40LL))(
        *(_QWORD *)(i + v13),
        (unsigned int)*v2,
        (unsigned int)v2[1]);
    }
    ++v1;
    v2 += 4;
  }
  while ( v1 < 4 );
  return 0LL;
}
