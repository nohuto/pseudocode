/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@XZ
 * Callers:
 *     ??C?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA?AV?$test_data_control@U_tip_ContextMenuSelectionTest@@@1@XZ
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z
 *     ?start@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA?AU_GUID@@XZ
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

_QWORD *__fastcall tip::tip_test<_tip_ContextMenuSelectionTest>::ensure_data(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]

  if ( !*a1 )
  {
    v2 = (std::_Ref_count_base *)operator new(0xE0uLL);
    if ( v2 )
    {
      v2 = (std::_Ref_count_base *)std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>((__int64)v2);
    }
    v4 = (__int64)v2 + 16;
    v5 = v2;
    std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(a1, &v4);
    if ( v5 )
    {
      std::_Ref_count_base::_Decref(v5);
    }
  }
  return a1;
}
