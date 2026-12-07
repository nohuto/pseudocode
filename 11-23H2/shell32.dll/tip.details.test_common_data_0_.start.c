/*
 * XREFs of ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ
 * Callers:
 *     ??$start@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@tip@@YA?AV?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@0@XZ
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z
 *     ?start@?$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA?AU_GUID@@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_GetWallpaperSurfaceTest@@@tip@@QEAA?AV?$test_watcher@U_tip_GetWallpaperSurfaceTest@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@tip@@QEAA?AV?$test_watcher@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_SetShowFileRecommendationsTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_SetShowFileRecommendationsTipTest@@@2@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHTIPTEST__@@@Z
 *     TestCreate
 */

_OWORD *__fastcall tip::details::test_common_data<0>::start(__int64 a1, _OWORD *a2)
{
  char v4; // di
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  FARPROC v9; // rax
  __int128 v10; // xmm0
  __int64 *v12; // rax
  void *v13; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-20h]
  _RTL_CRITICAL_SECTION *v15; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0;
  LODWORD(v15) = 0;
  wil::EnterCriticalSection(&v15, (_RTL_CRITICAL_SECTION *)(a1 + 16));
  if ( (*(_DWORD *)(a1 + 56) & 0x800) != 0 )
  {
    v12 = tip::details::test_common_data<0>::data((_QWORD *)a1, &v13, 1u);
    v7 = (__int64)v12;
    if ( (unsigned __int64)v12[3] >= 0x10 )
    {
      v7 = *v12;
    }
    v4 = 1;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = *(_QWORD *)(a1 + 8);
  LOBYTE(v6) = *(_BYTE *)(v8 + 16);
  v9 = TestCreate(*(_DWORD *)v8, v5, v6, *(_DWORD *)(v8 + 4), v7, a1 + 112);
  wil::details::unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>::reset(
    (__int64 *)(a1 + 152),
    (__int64)v9);
  if ( (v4 & 1) != 0 && v14 >= 0x10 )
  {
    std::_Deallocate<16,0>(v13, v14 + 1);
  }
  v10 = *(_OWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 160) = 1;
  *a2 = v10;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v15);
  return a2;
}
