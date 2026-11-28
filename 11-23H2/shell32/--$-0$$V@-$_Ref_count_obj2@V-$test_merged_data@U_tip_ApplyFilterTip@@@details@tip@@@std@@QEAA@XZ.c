/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAA@XZ @ 0x180363658
 * Callers:
 *     ?open_and_watch_errors@?$tip_test@U_tip_ApplyFilterTip@@@tip@@QEAA?AV?$test_watcher@U_tip_ApplyFilterTip@@@2@XZ @ 0x180385430 (-open_and_watch_errors@-$tip_test@U_tip_ApplyFilterTip@@@tip@@QEAA-AV-$test_watcher@U_tip_ApplyF.c)
 * Callees:
 *     ??0?$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x1800243EC (--0-$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ApplyFilterTip>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_ApplyFilterTip>>(
        __int64 a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ApplyFilterTip>>::`vftable';
  *(_QWORD *)(a1 + 16) = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
  tip::details::test_common_data<0>::test_common_data<0>(
    a1 + 24,
    a1 + 16,
    (__int64)&tip::details::test_merged_data<_tip_ApplyFilterTip>::c_details);
  *(_WORD *)(a1 + 200) = 0;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_WORD *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 232) = 7LL;
  *v1 = &tip::details::test_merged_data<_tip_ApplyFilterTip>::`vftable';
  v1[22] = v1 + 8;
  return a1;
}
