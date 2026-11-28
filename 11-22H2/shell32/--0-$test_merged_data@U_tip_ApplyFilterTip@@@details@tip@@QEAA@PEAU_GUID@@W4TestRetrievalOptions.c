/*
 * XREFs of ??0?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180367C6C
 * Callers:
 *     ?open_and_watch_errors@?$tip_test@U_tip_ApplyFilterTip@@@tip@@QEAA?AV?$test_watcher@U_tip_ApplyFilterTip@@@2@XZ @ 0x180385C50 (-open_and_watch_errors@-$tip_test@U_tip_ApplyFilterTip@@@tip@@QEAA-AV-$test_watcher@U_tip_ApplyF.c)
 * Callees:
 *     ??0?$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x18001FD1C (--0-$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 *     ?open_without_lock@?$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180385D60 (-open_without_lock@-$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@.c)
 */

__int64 __fastcall tip::details::test_merged_data<_tip_ApplyFilterTip>::test_merged_data<_tip_ApplyFilterTip>(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
  tip::details::test_common_data<0>::test_common_data<0>(
    a1 + 8,
    a1,
    (__int64)&tip::details::test_merged_data<_tip_ApplyFilterTip>::c_details);
  *(_WORD *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_WORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 216) = 7LL;
  *(_QWORD *)a1 = &tip::details::test_merged_data<_tip_ApplyFilterTip>::`vftable';
  *(_QWORD *)(a1 + 176) = a1 + 64;
  tip::details::test_common_data<1>::open_without_lock(a1 + 8, a2, a3);
  return a1;
}
