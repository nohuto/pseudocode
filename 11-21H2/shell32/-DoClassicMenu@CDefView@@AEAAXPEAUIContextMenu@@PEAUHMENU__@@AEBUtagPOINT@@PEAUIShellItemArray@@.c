/*
 * XREFs of ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180223ECC
 * Callers:
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180224114 (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$14 @ 0x1802244EF (_CDefView--DoCuratedContextMenu_--_1_--catch$14.c)
 * Callees:
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x18006B9A0 (-begin_update@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA@AEBV01@@Z @ 0x18006B9DC (--0-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA@AEB.c)
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x18006BB48 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18006BB74 (-end_update@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ @ 0x18006BC44 (-complete@-$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@PEBGIPEAUIContextMenu@@PEAUIShellItemArray@@@Z @ 0x1802261AC (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@PEBGIPEAUIContextMenu@@PEAUIShellItem.c)
 *     ?GetCanonicalVerbNameFromId@CDefView@@AEAAXIPEAUIContextMenu@@PEAGH@Z @ 0x1802267C4 (-GetCanonicalVerbNameFromId@CDefView@@AEAAXIPEAUIContextMenu@@PEAGH@Z.c)
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x18022A460 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 *     ?ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4CONTEXT_MENU_PRESENTER_FLAGS@@@Z @ 0x180231FE0 (-ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4.c)
 *     ?ensure_data@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@XZ @ 0x180243FD4 (-ensure_data@-$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merge.c)
 *     ?start@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180245BC8 (-start@-$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 */

void __fastcall CDefView::DoClassicMenu(
        CDefView *this,
        struct IContextMenu *a2,
        HMENU a3,
        struct tagPOINT *a4,
        struct IShellItemArray *a5)
{
  __int64 *v5; // r12
  __int64 v10; // r9
  unsigned int v11; // esi
  _QWORD *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  _QWORD *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  CDefView *v18; // rcx
  struct IShellItemArray *v19; // rbx
  int v20; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v22; // [rsp+38h] [rbp-C8h]
  struct IShellItemArray *v23; // [rsp+40h] [rbp-C0h]
  struct tagPOINT *v24; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v25[80]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = (__int64 *)((char *)this + 1520);
  v23 = a5;
  v24 = a4;
  tip::tip_test<_tip_ContextMenuSelectionTest>::start((char *)this + 1520, &v21);
  LOBYTE(v10) = *((_BYTE *)this + 1449);
  LOBYTE(v20) = *((_BYTE *)this + 1496) == 0;
  v11 = FileExplorerContextMenu::ShowOwnerDrawAppliedHMenu(a3, *((_QWORD *)this + 80), *a4, v10);
  v12 = (_QWORD *)tip::tip_test<_tip_ContextMenuSelectionTest>::ensure_data(v5);
  std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>(
    &v21,
    v12);
  v13 = v21;
  tip::details::test_common_data<0>::begin_update(v21 + 8);
  v14 = v13 + 156;
  if ( !v13 )
    v14 = 12LL;
  *(_DWORD *)v14 = v11;
  if ( v13 )
  {
    tip::details::test_common_data<0>::end_update(v13 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v21);
  }
  if ( v22 )
    std::_Ref_count_base::_Decref(v22);
  v15 = (_QWORD *)tip::tip_test<_tip_ContextMenuSelectionTest>::ensure_data(v5);
  std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>(
    &v21,
    v15);
  v16 = v21;
  tip::details::test_common_data<0>::begin_update(v21 + 8);
  v17 = v16 + 152;
  if ( !v16 )
    v17 = 8LL;
  *(_DWORD *)v17 = 1;
  if ( v16 )
  {
    tip::details::test_common_data<0>::end_update(v16 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v21);
  }
  if ( v22 )
    std::_Ref_count_base::_Decref(v22);
  tip::tip_test<_tip_SetSpotlightCollectionTest>::complete(v5);
  CDefView::GetCanonicalVerbNameFromId(v18, v11, a2, v25, v20);
  v19 = v23;
  CDefView::FireContextMenuTelemetryEvent(this, a3, v25, v11, a2, v23);
  CDefView::Invoke((CDefView *)((char *)this + 416), a2, v19, a3, v11, *v24);
}
