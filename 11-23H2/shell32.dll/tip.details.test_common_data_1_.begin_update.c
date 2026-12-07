/*
 * XREFs of ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 * Callers:
 *     ??C?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA?AV?$test_data_control@U_tip_ContextMenuSelectionTest@@@1@XZ
 *     ??C?$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAA?AV?$test_data_control@U_tip_GraphHomeCreationTip@GraphFilesTip@@@1@XZ
 *     ??C?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AV?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@1@XZ
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z
 *     ?log_failure@?$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$16
 * Callees:
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z
 *     __security_check_cookie
 *     TestQueryData
 */

// Hidden C++ exception states: #wind=1
char __fastcall tip::details::test_common_data<1>::begin_update(__int64 a1)
{
  __int64 v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v6; // [rsp+40h] [rbp-28h]

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 && (*(_DWORD *)(a1 + 56) & 0x100) == 0 )
  {
    v4 = 0LL;
    *(_OWORD *)pv = 0LL;
    v6 = 0LL;
    if ( (unsigned int)TestQueryData(v2, 1u, *(_DWORD *)(a1 + 160), (__int64)&v4, 0LL) )
    {
      tip::details::test_common_data<1>::update_from_test_info((_QWORD *)a1, (__int64)&v4);
      CoTaskMemFree(pv[1]);
      return 1;
    }
    CoTaskMemFree(pv[1]);
  }
  return 0;
}
