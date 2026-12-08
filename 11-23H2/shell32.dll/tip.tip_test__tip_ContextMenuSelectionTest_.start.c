/*
 * XREFs of ?start@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA?AU_GUID@@XZ
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z
 * Callees:
 *     ?ensure_data@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@XZ
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ
 */

_OWORD *__fastcall tip::tip_test<_tip_ContextMenuSelectionTest>::start(__int64 *a1, _OWORD *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax

  v4 = *a1;
  if ( v4 && tip::details::test_common_data<1>::has_ever_started(v4 + 8) )
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset((tagRECT *)a1);
  }
  v5 = tip::tip_test<_tip_ContextMenuSelectionTest>::ensure_data(a1);
  tip::details::test_common_data<1>::start(*v5 + 8LL, a2);
  return a2;
}
