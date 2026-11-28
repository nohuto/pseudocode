/*
 * XREFs of ??$?0PEAU_GUID@@AEAW4TestRetrievalOptions@@@?$_Ref_count_obj2@V?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@std@@QEAA@$$QEAPEAU_GUID@@AEAW4TestRetrievalOptions@@@Z @ 0x180122294
 * Callers:
 *     ?open@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA_NU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180123374 (-open@-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA_NU_GUID@@W4TestRetrievalOption.c)
 * Callees:
 *     ??0?$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x18001FD1C (--0-$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 *     ??0_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ @ 0x1801228B8 (--0_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ.c)
 *     ?open_without_lock@?$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180385D60 (-open_without_lock@-$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj2<tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>>::_Ref_count_obj2<tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>>(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3)
{
  _QWORD *v4; // rsi
  unsigned int v5; // ebp
  __int64 v6; // r14

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>>::`vftable';
  v4 = (_QWORD *)(a1 + 16);
  v5 = *a3;
  v6 = *a2;
  *(_QWORD *)(a1 + 16) = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
  tip::details::test_common_data<0>::test_common_data<0>(
    a1 + 24,
    a1 + 16,
    (__int64)&tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>::c_details);
  PreviewPaneTip::_tip_PreviewPaneTest::_tip_PreviewPaneTest((PreviewPaneTip::_tip_PreviewPaneTest *)(v4 + 22));
  *v4 = &tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>::`vftable';
  v4[22] = v4 + 8;
  tip::details::test_common_data<1>::open_without_lock(v4 + 1, v6, v5);
  return a1;
}
