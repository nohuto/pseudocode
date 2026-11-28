/*
 * XREFs of ??1?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@QEAA@XZ @ 0x180123FC0
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@std@@EEAAXXZ @ 0x180124660 (-_Destroy@-$_Ref_count_obj2@V-$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@t.c)
 * Callees:
 *     ??1_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ @ 0x180123FEC (--1_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ.c)
 */

void __fastcall tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>::~test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>(
        __int64 a1)
{
  PreviewPaneTip::_tip_PreviewPaneTest::~_tip_PreviewPaneTest((PreviewPaneTip::_tip_PreviewPaneTest *)(a1 + 176));
  tip::details::test_common_data<1>::~test_common_data<1>(a1 + 8);
}
