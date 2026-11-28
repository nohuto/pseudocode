/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@details@tip@@@std@@QEAA@XZ @ 0x180146E64
 * Callers:
 *     ?start_and_watch_errors@?$tip_test@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@2@XZ @ 0x18014A160 (-start_and_watch_errors@-$tip_test@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@tip@@QEAA-AV-$te.c)
 * Callees:
 *     ??0?$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x1800243EC (--0-$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<tip::details::test_merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest>>(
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
    (__int64)&tip::details::test_merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest>::c_details);
  *(_DWORD *)(a1 + 200) = 0;
  *(_WORD *)(a1 + 204) = 0;
  *v1 = &tip::details::test_merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest>::`vftable';
  v1[22] = v1 + 8;
  return a1;
}
