/*
 * XREFs of _CDefView::DoCuratedContextMenu_::_1_::catch$16
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std@@XZ
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ
 */

__int64 __fastcall CDefView::DoCuratedContextMenu_::_1_::catch_16(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  std::_Ref_count_base *v9; // rcx

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 264),
    (void *)0x86A,
    (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    a4);
  v5 = *(_QWORD *)(a2 + 128);
  v6 = tip::tip_test<_tip_ContextMenuCreationTest>::ensure_data((_QWORD *)(v5 + 1528));
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((tagRECT *)(a2 + 128), v6);
  v7 = *(_QWORD *)(a2 + 128);
  tip::details::test_common_data<1>::begin_update(v7 + 8);
  if ( v7 )
  {
    v8 = v7 + 176;
  }
  else
  {
    v8 = 0LL;
  }
  *(_BYTE *)(v8 + 21) = 1;
  if ( v7 )
  {
    tip::details::test_common_data<1>::end_update(v7 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset((tagRECT *)(a2 + 128));
  }
  v9 = *(std::_Ref_count_base **)(a2 + 136);
  if ( v9 )
  {
    std::_Ref_count_base::_Decref(v9);
  }
  tip::tip_test<_tip_ContextMenuCreationTest>::complete((__int64 *)(v5 + 1528));
  CDefView::DoExpandedContextMenu(
    (CDefView *)(v5 + 424),
    **(struct tagPOINT **)(a2 + 168),
    *(unsigned __int8 *)(a2 + 296) >> 7,
    0LL,
    0LL,
    0);
  return 0LL;
}
