/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@details@tip@@@std@@QEAA@XZ @ 0x18014ADA4
 * Callers:
 *     ?start_and_watch_errors@?$tip_test@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@tip@@QEAA?AV?$test_watcher@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@2@XZ @ 0x18014C058 (-start_and_watch_errors@-$tip_test@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@tip@@QEAA-AV.c)
 * Callees:
 *     ??0?$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x18001FD1C (--0-$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<tip::details::test_merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest>>::_Ref_count_obj2<tip::details::test_merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest>>(
        __int64 a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_FileSystemDropTargetTest>>::`vftable';
  *(_QWORD *)(a1 + 16) = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
  tip::details::test_common_data<0>::test_common_data<0>(
    a1 + 24,
    a1 + 16,
    (__int64)&tip::details::test_merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest>::c_details);
  *(_DWORD *)(a1 + 200) = 0;
  *(_WORD *)(a1 + 204) = 0;
  *v1 = &tip::details::test_merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest>::`vftable';
  v1[22] = v1 + 8;
  return a1;
}
