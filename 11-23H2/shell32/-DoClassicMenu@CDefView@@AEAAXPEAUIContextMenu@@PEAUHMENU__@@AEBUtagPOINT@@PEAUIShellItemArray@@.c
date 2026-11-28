/*
 * XREFs of ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x18036A4D8
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037B4B8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ??B?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEBA_NXZ @ 0x180024794 (--B-$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEBA_NXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ @ 0x180123F80 (--1-$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ.c)
 *     ?complete@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ @ 0x18012472C (-complete@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ.c)
 *     ??C?$test_data_control@U_tip_ContextMenuSelectionTest@@@tip@@QEBAPEAU_tip_ContextMenuSelectionTest@@XZ @ 0x1801B15A0 (--C-$test_data_control@U_tip_ContextMenuSelectionTest@@@tip@@QEBAPEAU_tip_ContextMenuSelectionTe.c)
 *     ??C?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA?AV?$test_data_control@U_tip_ContextMenuSelectionTest@@@1@XZ @ 0x1801B15BC (--C-$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA-AV-$test_data_control@U_tip_ContextMenu.c)
 *     ??0?$test_watcher@U_tip_ContextMenuSelectionTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@@Z @ 0x1803675E8 (--0-$test_watcher@U_tip_ContextMenuSelectionTest@@@tip@@IEAA@AEAV-$shared_ptr@V-$test_merged_dat.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x18036DC08 (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x18036F7E0 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 *     ?ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4CONTEXT_MENU_PRESENTER_FLAGS@@@Z @ 0x180375544 (-ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4.c)
 *     ?ensure_data@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@XZ @ 0x180384928 (-ensure_data@-$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merge.c)
 *     ?start@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180385A78 (-start@-$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA-AU_GUID@@XZ.c)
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
  __int64 v16; // r9
  unsigned int v17; // ebx
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  bool v20; // [rsp+20h] [rbp-71h]
  __int64 v21[2]; // [rsp+30h] [rbp-61h] BYREF
  struct IContextMenu *v22; // [rsp+40h] [rbp-51h]
  _BYTE v23[8]; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v24[24]; // [rsp+58h] [rbp-39h] BYREF
  int v25; // [rsp+70h] [rbp-21h]
  std::_Ref_count_base *v26; // [rsp+88h] [rbp-9h]

  v22 = a2;
  v8 = (__int64 *)((char *)this + 1544);
  v9 = (_DWORD *)((char *)this + 1892);
  if ( !(unsigned __int8)tip::tip_test<_tip_ContextMenuSelectionTest>::operator bool((__int64 *)this + 193) )
  {
    tip::tip_test<_tip_ContextMenuSelectionTest>::start(v8, v21);
    v10 = tip::tip_test<_tip_ContextMenuSelectionTest>::operator->((__int64)v8, v21);
    *(_DWORD *)(tip::test_data_control<_tip_ContextMenuSelectionTest>::operator->(v10) + 8) = 1;
    tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>(v21);
    *v9 = 1;
    LocationContext = CDefView::GetLocationContext(this, a5);
    v12 = tip::tip_test<_tip_ContextMenuSelectionTest>::operator->((__int64)v8, v21);
    *(_DWORD *)(tip::test_data_control<_tip_ContextMenuSelectionTest>::operator->(v12) + 16) = LocationContext;
    tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>(v21);
  }
  MenuDefaultItem = GetMenuDefaultItem(a3, 0, 0);
  v14 = tip::tip_test<_tip_ContextMenuSelectionTest>::operator->((__int64)v8, v21);
  *(_DWORD *)(tip::test_data_control<_tip_ContextMenuSelectionTest>::operator->(v14) + 28) = MenuDefaultItem;
  tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>(v21);
  v15 = (_QWORD *)tip::tip_test<_tip_ContextMenuSelectionTest>::ensure_data(v8);
  tip::test_watcher<_tip_ContextMenuSelectionTest>::test_watcher<_tip_ContextMenuSelectionTest>(
    (struct wil::details::IFailureCallback *)v23,
    v15);
  v20 = *((_BYTE *)this + 1520) == 0;
  LOBYTE(v16) = *((_BYTE *)this + 1473);
  v17 = FileExplorerContextMenu::ShowOwnerDrawAppliedHMenu(
          a3,
          *((_QWORD *)this + 87),
          *a4,
          v16,
          v20,
          *((_DWORD *)this + 276));
  v18 = tip::tip_test<_tip_ContextMenuSelectionTest>::operator->((__int64)v8, v21);
  *(_DWORD *)(tip::test_data_control<_tip_ContextMenuSelectionTest>::operator->(v18) + 12) = v17;
  tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>(v21);
  tip::tip_test<_tip_ContextMenuCreationTest>::complete(v8);
  v19 = tip::tip_test<_tip_ContextMenuSelectionTest>::operator->((__int64)v8, v21);
  *v9 = *(_DWORD *)(tip::test_data_control<_tip_ContextMenuSelectionTest>::operator->(v19) + 8);
  tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>(v21);
  CDefView::Invoke((CDefView *)((char *)this + 424), v22, a5, a3, v17, *a4);
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
  if ( v25 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v24);
}
