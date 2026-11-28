/*
 * XREFs of ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18007C4E0
 * Callers:
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x180020030 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 *     ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ @ 0x180024E04 (-complete@-$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ.c)
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x18007B354 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 *     ?EndBatch@PaintBatch@@QEAAXXZ @ 0x18007C068 (-EndBatch@PaintBatch@@QEAAXXZ.c)
 *     wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___ @ 0x18012522C (wil--details--lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___--_lambda_call__lambda_6dd8.c)
 *     ??1DragTrayShellHostHandler@@QEAA@XZ @ 0x18012F01C (--1DragTrayShellHostHandler@@QEAA@XZ.c)
 *     wil::details::lambda_call__lambda_149f4bafc558d1c7fb959879c2d3a7ed___::_lambda_call__lambda_149f4bafc558d1c7fb959879c2d3a7ed___ @ 0x180147A88 (wil--details--lambda_call__lambda_149f4bafc558d1c7fb959879c2d3a7ed___--_lambda_call__lambda_149f.c)
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x18014850C (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 *     ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ @ 0x18014C264 (-IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x180153494 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     ?complete@?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAAXXZ @ 0x1801569E4 (-complete@-$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAAXXZ.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D5B40 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DisableSpotlightCollectionHelper@CModifiedState@@AEAAJXZ @ 0x18060AB00 (-DisableSpotlightCollectionHelper@CModifiedState@@AEAAJXZ.c)
 *     ?_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z @ 0x180610D88 (-_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180612194 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 * Callees:
 *     ?update_from_test_info@?$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x18007C604 (-update_from_test_info@-$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z @ 0x18007C624 (-evaluate_and_report@-$test_common_data@$0A@@details@tip@@AEAAX_J@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18007CD00 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1-LeaveCriticalSe.c)
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800C3664 (-wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip::details::test_common_data<0>::complete(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rbx
  unsigned int v4; // esi
  FARPROC ProcAddress; // rax
  __int64 v6; // rcx
  HMODULE KernelBaseModuleHandle; // rax
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  __int128 v10; // [rsp+38h] [rbp-40h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-30h]
  __int128 v12; // [rsp+58h] [rbp-20h]

  v2 = a1 + 16;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v9 = v2;
  *(_DWORD *)(a1 + 56) |= 0x300u;
  v3 = *(_QWORD *)(a1 + 152);
  if ( v3 )
  {
    v10 = 0LL;
    *(_OWORD *)pv = 0LL;
    v12 = 0LL;
    v4 = *(_DWORD *)(a1 + 160);
    *(_QWORD *)(a1 + 152) = 0LL;
    ProcAddress = (FARPROC)`TestQueryData'::`2'::s_pfnTestQueryData;
    if ( `TestQueryData'::`2'::s_pfnTestQueryData
      || (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle(),
          ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestQueryData"),
          (`TestQueryData'::`2'::s_pfnTestQueryData = (__int64)ProcAddress) != 0) )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, _QWORD, __int128 *))ProcAddress)(v3, 2LL, v4, &v10) )
      {
        tip::details::test_common_data<0>::update_from_test_info(a1, &v10);
        tip::details::test_common_data<0>::evaluate_and_report(v6, v12);
      }
    }
    CoTaskMemFree(pv[1]);
  }
  return wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v9);
}
