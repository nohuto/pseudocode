/*
 * XREFs of ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x1800809E0
 * Callers:
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1800201F0 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x180022490 (-OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180023158 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x180081F7C (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C1CD8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 *     ??1?$test_data_control@U_tip_NavPaneEnumeration@@@tip@@QEAA@XZ @ 0x1800E326C (--1-$test_data_control@U_tip_NavPaneEnumeration@@@tip@@QEAA@XZ.c)
 *     ??1?$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ @ 0x18012E1B0 (--1-$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ.c)
 *     _PaintBatch::ApplyMonitorBrush_::_1_::catch$125 @ 0x1801885B0 (_PaintBatch--ApplyMonitorBrush_--_1_--catch$125.c)
 *     ?LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180283C60 (-LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V-$tip_te.c)
 *     ?LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@AEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180283F24 (-LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@A.c)
 *     ?log_failure@?$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x18028791C (-log_failure@-$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 *     ?log_message@?$test_common_data@$0A@@details@tip@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18052E8A0 (-log_message@-$test_common_data@$0A@@details@tip@@QEAAXV-$basic_string_view@DU-$char_traits@D@st.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18055B430 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D6450 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?update_from_test_info@?$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x180083234 (-update_from_test_info@-$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x18008349C (-data@-$test_common_data@$0A@@details@tip@@AEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800D75EC (-wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x180251AC4 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip::details::test_common_data<0>::end_update(__int64 a1)
{
  int v2; // eax
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  __int64 v5; // rsi
  FARPROC ProcAddress; // rax
  unsigned __int64 v7; // rdx
  void *v8; // rcx
  HMODULE KernelBaseModuleHandle; // rax
  void *v10; // [rsp+38h] [rbp-19h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp-1h]
  void *v12; // [rsp+58h] [rbp+7h] BYREF
  unsigned __int64 v13; // [rsp+60h] [rbp+Fh] BYREF
  __int128 v14; // [rsp+68h] [rbp+17h] BYREF
  LPVOID pv[2]; // [rsp+78h] [rbp+27h]
  __int128 v16; // [rsp+88h] [rbp+37h]

  v2 = *(_DWORD *)(a1 + 56) | 0x800;
  *(_DWORD *)(a1 + 56) = v2;
  if ( *(_QWORD *)(a1 + 152) && (v2 & 0x100) == 0 )
  {
    v14 = 0LL;
    *(_OWORD *)pv = 0LL;
    v16 = 0LL;
    v3 = (_QWORD *)tip::details::test_common_data<0>::data(a1, &v10, 1LL);
    v4 = v3;
    if ( v3[3] >= 0x10uLL )
      v4 = (_QWORD *)*v3;
    v5 = *(_QWORD *)(a1 + 152);
    ProcAddress = (FARPROC)`TestUnlockData'::`2'::s_pfnTestUnlockData;
    if ( `TestUnlockData'::`2'::s_pfnTestUnlockData
      || (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle(),
          ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestUnlockData"),
          (`TestUnlockData'::`2'::s_pfnTestUnlockData = (__int64)ProcAddress) != 0) )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD *, __int128 *))ProcAddress)(v5, 0LL, v4, &v14);
    }
    else
    {
      v14 = 0LL;
      *(_OWORD *)pv = 0LL;
      v16 = 0LL;
    }
    if ( v11 >= 0x10 )
    {
      v7 = v11 + 1;
      v13 = v11 + 1;
      v8 = v10;
      v12 = v10;
      if ( v11 + 1 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&v12, &v13);
        v7 = v13;
        v8 = v12;
      }
      operator delete(v8, v7);
    }
    tip::details::test_common_data<0>::update_from_test_info(a1, &v14);
    CoTaskMemFree(pv[1]);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
}
