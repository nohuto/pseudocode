/*
 * XREFs of ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 * Callers:
 *     ??1?$test_data_control@U_tip_NavPaneEnumeration@@@tip@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?log_failure@?$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z
 *     ?log_message@?$test_common_data@$0A@@details@tip@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z
 *     ?LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z
 *     ?LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@AEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ
 *     _PaintBatch::ApplyMonitorBrush_::_1_::catch$125
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 *     ?update_from_test_info@?$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip::details::test_common_data<0>::end_update(__int64 a1)
{
  int v2; // eax
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  __int64 v5; // rsi
  FARPROC ProcAddress; // rax
  void *v7; // rcx
  HMODULE KernelBaseModuleHandle; // rax
  void *v9; // [rsp+38h] [rbp-19h] BYREF
  unsigned __int64 v10; // [rsp+50h] [rbp-1h]
  void *v11; // [rsp+58h] [rbp+7h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp+Fh] BYREF
  __int128 v13; // [rsp+68h] [rbp+17h] BYREF
  LPVOID pv[2]; // [rsp+78h] [rbp+27h]
  __int128 v15; // [rsp+88h] [rbp+37h]

  v2 = *(_DWORD *)(a1 + 56) | 0x800;
  *(_DWORD *)(a1 + 56) = v2;
  if ( *(_QWORD *)(a1 + 152) && (v2 & 0x100) == 0 )
  {
    v13 = 0LL;
    *(_OWORD *)pv = 0LL;
    v15 = 0LL;
    v3 = tip::details::test_common_data<0>::data((_QWORD *)a1, &v9, 1u);
    v4 = v3;
    if ( v3[3] >= 0x10uLL )
    {
      v4 = (_QWORD *)*v3;
    }
    v5 = *(_QWORD *)(a1 + 152);
    ProcAddress = (FARPROC)`TestUnlockData'::`2'::s_pfnTestUnlockData;
    if ( `TestUnlockData'::`2'::s_pfnTestUnlockData
      || (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle(),
          ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestUnlockData"),
          (`TestUnlockData'::`2'::s_pfnTestUnlockData = (__int64)ProcAddress) != 0) )
    {
      ProcAddress(v5, 0LL, v4, &v13);
    }
    else
    {
      v13 = 0LL;
      *(_OWORD *)pv = 0LL;
      v15 = 0LL;
    }
    if ( v10 >= 0x10 )
    {
      v12 = v10 + 1;
      v7 = v9;
      v11 = v9;
      if ( v10 + 1 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&v11, &v12);
        v7 = v11;
      }
      operator delete(v7);
    }
    tip::details::test_common_data<0>::update_from_test_info(a1, (__int64)&v13);
    CoTaskMemFree(pv[1]);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
}
