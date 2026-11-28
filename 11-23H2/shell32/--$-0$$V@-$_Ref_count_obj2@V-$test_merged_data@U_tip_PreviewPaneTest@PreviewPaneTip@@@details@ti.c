/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@std@@QEAA@XZ @ 0x180123870
 * Callers:
 *     ?ensure_data@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@std@@XZ @ 0x1801247C8 (-ensure_data@-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@AEBAAEAV-$shared_ptr@V-$test.c)
 * Callees:
 *     ??0?$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x1800243EC (--0-$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 *     ??0_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ @ 0x180123F18 (--0_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj2<tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>>::_Ref_count_obj2<tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>>(
        __int64 a1)
{
  _QWORD *v2; // rdi

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>>::`vftable';
  v2 = (_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
  tip::details::test_common_data<0>::test_common_data<0>(
    a1 + 24,
    a1 + 16,
    (__int64)&tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>::c_details);
  PreviewPaneTip::_tip_PreviewPaneTest::_tip_PreviewPaneTest((PreviewPaneTip::_tip_PreviewPaneTest *)(v2 + 22));
  *v2 = &tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>::`vftable';
  v2[22] = v2 + 8;
  return a1;
}
