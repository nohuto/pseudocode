/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@QEAA@XZ @ 0x18001FBD4
 * Callers:
 *     ?ensure_data@?$tip_test@U_tip_NavPaneEnumeration@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@XZ @ 0x180021B08 (-ensure_data@-$tip_test@U_tip_NavPaneEnumeration@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 * Callees:
 *     ??0?$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x18001FD1C (--0-$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<tip::details::test_merged_data<_tip_NavPaneEnumeration>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_NavPaneEnumeration>>(
        __int64 a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_NavPaneEnumeration>>::`vftable';
  *(_QWORD *)(a1 + 16) = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
  tip::details::test_common_data<0>::test_common_data<0>(
    a1 + 24,
    a1 + 16,
    &tip::details::test_merged_data<_tip_NavPaneEnumeration>::c_details);
  *(_DWORD *)(a1 + 200) = -1;
  *(_DWORD *)(a1 + 204) = -1;
  *(_DWORD *)(a1 + 208) = -1;
  *(_DWORD *)(a1 + 212) = -1;
  *(_WORD *)(a1 + 216) = 0;
  *(_BYTE *)(a1 + 218) = 0;
  *v1 = &tip::details::test_merged_data<_tip_NavPaneEnumeration>::`vftable';
  v1[22] = v1 + 8;
  return a1;
}
