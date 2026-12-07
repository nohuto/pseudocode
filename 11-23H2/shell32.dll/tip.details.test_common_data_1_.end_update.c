/*
 * XREFs of ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 * Callers:
 *     ??1?$test_data_control@U_tip_ApplyFilterTip@@@tip@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z
 *     ?log_failure@?$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$16
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?data@?$test_common_data@$00@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z
 *     __security_check_cookie
 *     TestUnlockData
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip::details::test_common_data<1>::end_update(__int64 a1)
{
  int v2; // eax
  _QWORD *v3; // rax
  __int64 v4; // rdx
  void *v5; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 v6; // [rsp+38h] [rbp-50h]
  __int128 v7; // [rsp+40h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-38h]
  __int128 v9; // [rsp+60h] [rbp-28h]

  v2 = *(_DWORD *)(a1 + 56) | 0x800;
  *(_DWORD *)(a1 + 56) = v2;
  if ( *(_QWORD *)(a1 + 152) && (v2 & 0x100) == 0 )
  {
    v7 = 0LL;
    *(_OWORD *)pv = 0LL;
    v9 = 0LL;
    v3 = tip::details::test_common_data<1>::data((int **)a1, &v5, 1u);
    if ( v3[3] >= 0x10uLL )
    {
      v3 = (_QWORD *)*v3;
    }
    TestUnlockData(*(_QWORD *)(a1 + 152), v4, (__int64)v3, &v7);
    if ( v6 >= 0x10 )
    {
      std::_Deallocate<16,0>(v5, v6 + 1);
    }
    tip::details::test_common_data<1>::update_from_test_info((_QWORD *)a1, (__int64)&v7);
    CoTaskMemFree(pv[1]);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
}
