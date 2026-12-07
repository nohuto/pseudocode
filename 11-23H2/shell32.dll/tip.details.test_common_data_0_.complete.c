/*
 * XREFs of ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 * Callers:
 *     ??1DragTrayShellHostHandler@@QEAA@XZ
 *     ?_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z
 *     ?complete@?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAAXXZ
 *     ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ
 *     ?DisableSpotlightCollectionHelper@CModifiedState@@AEAAJXZ
 *     ?EndBatch@PaintBatch@@QEAAXXZ
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ
 *     wil::details::lambda_call__lambda_149f4bafc558d1c7fb959879c2d3a7ed___::_lambda_call__lambda_149f4bafc558d1c7fb959879c2d3a7ed___
 *     wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z
 *     ?update_from_test_info@?$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip::details::test_common_data<0>::complete(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rbx
  unsigned int v4; // esi
  FARPROC ProcAddress; // rax
  _QWORD *v6; // rcx
  HMODULE KernelBaseModuleHandle; // rax
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp-48h] BYREF
  __int128 v9; // [rsp+38h] [rbp-40h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-30h]
  __int128 v11; // [rsp+58h] [rbp-20h]

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v8 = v2;
  *(_DWORD *)(a1 + 56) |= 0x300u;
  v3 = *(_QWORD *)(a1 + 152);
  if ( v3 )
  {
    v9 = 0LL;
    *(_OWORD *)pv = 0LL;
    v11 = 0LL;
    v4 = *(_DWORD *)(a1 + 160);
    *(_QWORD *)(a1 + 152) = 0LL;
    ProcAddress = (FARPROC)`TestQueryData'::`2'::s_pfnTestQueryData;
    if ( `TestQueryData'::`2'::s_pfnTestQueryData
      || (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle(),
          ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestQueryData"),
          (`TestQueryData'::`2'::s_pfnTestQueryData = (__int64)ProcAddress) != 0) )
    {
      if ( (unsigned int)ProcAddress(v3, 2LL, v4, &v9) )
      {
        tip::details::test_common_data<0>::update_from_test_info(a1, (__int64)&v9);
        tip::details::test_common_data<0>::evaluate_and_report(v6, v11);
      }
    }
    CoTaskMemFree(pv[1]);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v8);
}
