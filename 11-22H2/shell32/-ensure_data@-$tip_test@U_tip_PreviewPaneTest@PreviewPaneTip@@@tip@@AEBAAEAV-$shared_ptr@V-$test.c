/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@std@@XZ @ 0x180123168
 * Callers:
 *     ??C?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AV?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@1@XZ @ 0x1801229D0 (--C-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA-AV-$test_data_control@U_tip_Previ.c)
 *     ?start@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AU_GUID@@XZ @ 0x1801234F0 (-start@-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA-AU_GUID@@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180117D00 (--4-$shared_ptr@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@std@@QEAA@XZ @ 0x180122210 (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@ti.c)
 */

_QWORD *__fastcall tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::ensure_data(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]

  if ( !*a1 )
  {
    v2 = (std::_Ref_count_base *)operator new(0x120uLL);
    if ( v2 )
      v2 = (std::_Ref_count_base *)std::_Ref_count_obj2<tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>>::_Ref_count_obj2<tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>>((__int64)v2);
    v4 = (__int64)v2 + 16;
    v5 = v2;
    std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(a1, &v4);
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
  }
  return a1;
}
