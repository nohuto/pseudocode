/*
 * XREFs of ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x1800E0978
 * Callers:
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x180020030 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??C?$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAA?AV?$test_data_control@U_tip_GraphHomeCreationTip@GraphFilesTip@@@1@XZ @ 0x1800E092C (--C-$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAA-AV-$test_data_control@U_tip_G.c)
 *     ??C?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AV?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@1@XZ @ 0x180124030 (--C-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA-AV-$test_data_control@U_tip_Previ.c)
 *     ??C?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA?AV?$test_data_control@U_tip_ContextMenuSelectionTest@@@1@XZ @ 0x1801B15BC (--C-$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA-AV-$test_data_control@U_tip_ContextMenu.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x1801B32A8 (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x18036A74C (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$16 @ 0x18036AB40 (_CDefView--DoCuratedContextMenu_--_1_--catch$16.c)
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x18036C000 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037B4B8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?log_failure@?$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x18038531C (-log_failure@-$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x180069BFC (-update_from_test_info@-$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     TestQueryData @ 0x18007CC68 (TestQueryData.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
    if ( (unsigned int)TestQueryData(v2, 1u, *(_DWORD *)(a1 + 160), (__int64)&v4) )
    {
      tip::details::test_common_data<1>::update_from_test_info((_QWORD *)a1, (__int64)&v4);
      CoTaskMemFree(pv[1]);
      return 1;
    }
    CoTaskMemFree(pv[1]);
  }
  return 0;
}
