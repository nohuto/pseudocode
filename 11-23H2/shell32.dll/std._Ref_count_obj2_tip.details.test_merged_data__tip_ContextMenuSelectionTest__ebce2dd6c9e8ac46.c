/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA@XZ
 * Callers:
 *     ?ensure_data@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@XZ
 * Callees:
 *     ??0?$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 */

__int64 __fastcall std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>(
        __int64 a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::`vftable';
  *(_QWORD *)(a1 + 16) = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
  tip::details::test_common_data<0>::test_common_data<0>(
    a1 + 24,
    a1 + 16,
    (__int64)&tip::details::test_merged_data<_tip_ContextMenuSelectionTest>::c_details);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 208) = 0;
  *(_BYTE *)(a1 + 212) = 0;
  *(_QWORD *)(a1 + 216) = 0LL;
  *v1 = &tip::details::test_merged_data<_tip_ContextMenuSelectionTest>::`vftable';
  v1[22] = v1 + 8;
  return a1;
}
