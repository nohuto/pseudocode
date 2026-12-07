/*
 * XREFs of ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callees:
 *     ??0?$test_watcher@U_tip_ContextMenuSelectionTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@@Z
 *     ??1?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ
 *     ??B?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEBA_NXZ
 *     ??C?$test_data_control@U_tip_ContextMenuSelectionTest@@@tip@@QEBAPEAU_tip_ContextMenuSelectionTest@@XZ
 *     ??C?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA?AV?$test_data_control@U_tip_ContextMenuSelectionTest@@@1@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?complete@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@XZ
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z
 *     ?ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4CONTEXT_MENU_PRESENTER_FLAGS@@@Z
 *     ?start@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA?AU_GUID@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::DoClassicMenu(
        CDefView *this,
        struct IContextMenu *a2,
        HMENU a3,
        const struct tagPOINT *a4,
        struct IShellItemArray *a5)
{
  __int64 *v8; // rdi
  _DWORD *v9; // rsi
  _QWORD *v10; // rax
  int LocationContext; // ebx
  _QWORD *v12; // rax
  UINT MenuDefaultItem; // ebx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  unsigned int v16; // ebx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  __int128 v19; // [rsp+30h] [rbp-61h] BYREF
  struct IContextMenu *v20; // [rsp+40h] [rbp-51h]
  _BYTE v21[8]; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v22[24]; // [rsp+58h] [rbp-39h] BYREF
  int v23; // [rsp+70h] [rbp-21h]
  std::_Ref_count_base *v24; // [rsp+88h] [rbp-9h]

  v20 = a2;
  v8 = (__int64 *)((char *)this + 1544);
  v9 = (_DWORD *)((char *)this + 1892);
  if ( !tip::tip_test<_tip_ContextMenuSelectionTest>::operator bool((__int64 *)this + 193) )
  {
    tip::tip_test<_tip_ContextMenuSelectionTest>::start(v8, &v19);
    v10 = tip::tip_test<_tip_ContextMenuSelectionTest>::operator->(v8, &v19);
    *(_DWORD *)(tip::test_data_control<_tip_ContextMenuSelectionTest>::operator->(v10) + 8) = 1;
    tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>((__int64 *)&v19);
    *v9 = 1;
    LocationContext = CDefView::GetLocationContext((__int64)this, a5);
    v12 = tip::tip_test<_tip_ContextMenuSelectionTest>::operator->(v8, &v19);
    *(_DWORD *)(tip::test_data_control<_tip_ContextMenuSelectionTest>::operator->(v12) + 16) = LocationContext;
    tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>((__int64 *)&v19);
  }
  MenuDefaultItem = GetMenuDefaultItem(a3, 0, 0);
  v14 = tip::tip_test<_tip_ContextMenuSelectionTest>::operator->(v8, &v19);
  *(_DWORD *)(tip::test_data_control<_tip_ContextMenuSelectionTest>::operator->(v14) + 28) = MenuDefaultItem;
  tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>((__int64 *)&v19);
  v15 = tip::tip_test<_tip_ContextMenuSelectionTest>::ensure_data(v8);
  tip::test_watcher<_tip_ContextMenuSelectionTest>::test_watcher<_tip_ContextMenuSelectionTest>(
    (struct wil::details::IFailureCallback *)v21,
    v15);
  v16 = FileExplorerContextMenu::ShowOwnerDrawAppliedHMenu(
          a3,
          *((HWND *)this + 87),
          (__int64)*a4,
          *((_BYTE *)this + 1473),
          *((_BYTE *)this + 1520) == 0,
          *((_DWORD *)this + 276));
  v17 = tip::tip_test<_tip_ContextMenuSelectionTest>::operator->(v8, &v19);
  *(_DWORD *)(tip::test_data_control<_tip_ContextMenuSelectionTest>::operator->(v17) + 12) = v16;
  tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>((__int64 *)&v19);
  tip::tip_test<_tip_ContextMenuCreationTest>::complete(v8);
  v18 = tip::tip_test<_tip_ContextMenuSelectionTest>::operator->(v8, &v19);
  *v9 = *(_DWORD *)(tip::test_data_control<_tip_ContextMenuSelectionTest>::operator->(v18) + 8);
  tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>((__int64 *)&v19);
  CDefView::Invoke((CDefView *)((char *)this + 424), v20, a5, a3, v16, *a4);
  if ( v24 )
  {
    std::_Ref_count_base::_Decref(v24);
  }
  if ( v23 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
  }
}
