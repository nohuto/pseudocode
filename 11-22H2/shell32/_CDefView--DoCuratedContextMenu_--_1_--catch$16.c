/*
 * XREFs of _CDefView::DoCuratedContextMenu_::_1_::catch$16 @ 0x18036B350
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180021650 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800824D8 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800DDC04 (-end_update@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x1800E06EC (-begin_update@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ?complete@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ @ 0x1801230CC (-complete@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ.c)
 *     ?ensure_data@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std@@XZ @ 0x1801B3928 (-ensure_data@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180274268 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z @ 0x18036B440 (-DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z.c)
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
    (void *)0x86C,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    a4);
  v5 = *(_QWORD *)(a2 + 128);
  v6 = tip::tip_test<_tip_ContextMenuCreationTest>::ensure_data((_QWORD *)(v5 + 1528));
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)(a2 + 128), v6);
  v7 = *(_QWORD *)(a2 + 128);
  tip::details::test_common_data<1>::begin_update(v7 + 8);
  if ( v7 )
    v8 = v7 + 176;
  else
    v8 = 0LL;
  *(_BYTE *)(v8 + 21) = 1;
  if ( v7 )
  {
    tip::details::test_common_data<1>::end_update(v7 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset((_QWORD *)(a2 + 128));
  }
  v9 = *(std::_Ref_count_base **)(a2 + 136);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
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
