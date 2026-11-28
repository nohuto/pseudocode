/*
 * XREFs of ??0?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180367548
 * Callers:
 *     ?open@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA_NU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180385390 (-open@-$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA_NU_GUID@@W4TestRetrievalOptions@@@Z.c)
 * Callees:
 *     ??0?$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x1800243EC (--0-$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 *     ?open_without_lock@?$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180385540 (-open_without_lock@-$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@.c)
 */

__int64 __fastcall tip::details::test_merged_data<_tip_ContextMenuSelectionTest>::test_merged_data<_tip_ContextMenuSelectionTest>(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
  tip::details::test_common_data<0>::test_common_data<0>(
    a1 + 8,
    a1,
    (__int64)&tip::details::test_merged_data<_tip_ContextMenuSelectionTest>::c_details);
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_DWORD *)(a1 + 192) = 0;
  *(_BYTE *)(a1 + 196) = 0;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)a1 = &tip::details::test_merged_data<_tip_ContextMenuSelectionTest>::`vftable';
  *(_QWORD *)(a1 + 176) = a1 + 64;
  tip::details::test_common_data<1>::open_without_lock(a1 + 8, a2, a3);
  return a1;
}
