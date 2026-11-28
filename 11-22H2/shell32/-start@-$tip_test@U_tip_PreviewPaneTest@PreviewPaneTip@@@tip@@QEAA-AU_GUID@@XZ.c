/*
 * XREFs of ?start@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AU_GUID@@XZ @ 0x1801234F0
 * Callers:
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180516B40 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ @ 0x18001FC6C (-start@-$test_common_data@$00@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180021650 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?ensure_data@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@std@@XZ @ 0x180123168 (-ensure_data@-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@AEBAAEAV-$shared_ptr@V-$test.c)
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180287760 (-has_ever_started@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 */

_OWORD *__fastcall tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::start(
        __int64 *a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  _QWORD *v7; // rax

  v6 = *a1;
  if ( v6 && (unsigned __int8)tip::details::test_common_data<1>::has_ever_started(v6 + 8, a2, a3, a4) )
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(a1);
  v7 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::ensure_data(a1);
  tip::details::test_common_data<1>::start(*v7 + 8LL, a2);
  return a2;
}
