/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@@std@@QEAA@XZ @ 0x180021A94
 * Callers:
 *     ?ensure_data@?$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@@std@@XZ @ 0x180021BAC (-ensure_data@-$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@AEBAAEAV-$shared_ptr@V-$.c)
 * Callees:
 *     ??0?$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x18001FD1C (--0-$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<tip::details::test_merged_data<GraphFilesTip::_tip_GraphHomeCreationTip>>::_Ref_count_obj2<tip::details::test_merged_data<GraphFilesTip::_tip_GraphHomeCreationTip>>(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 16;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<tip::details::test_merged_data<GraphFilesTip::_tip_GraphHomeCreationTip>>::`vftable';
  *(_QWORD *)(a1 + 16) = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
  tip::details::test_common_data<0>::test_common_data<0>(
    a1 + 24,
    a1 + 16,
    (__int64)&tip::details::test_merged_data<GraphFilesTip::_tip_GraphHomeCreationTip>::c_details);
  *(_DWORD *)(v1 + 184) = 0;
  *(_QWORD *)v1 = &tip::details::test_merged_data<GraphFilesTip::_tip_GraphHomeCreationTip>::`vftable';
  *(_QWORD *)(v1 + 176) = v1 + 64;
  return a1;
}
