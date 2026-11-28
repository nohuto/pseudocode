/*
 * XREFs of ??$?0$$TAEAW4TestRetrievalOptions@@@?$_Ref_count_obj2@V?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@std@@QEAA@$$QEA$$TAEAW4TestRetrievalOptions@@@Z @ 0x1800AA81C
 * Callers:
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA?A_PXZ @ 0x1800AEC28 (--$open_and_watch_errors@V-$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA-A_PXZ.c)
 * Callees:
 *     ??0?$test_common_data@$00@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x1800AFF88 (--0-$test_common_data@$00@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 *     ?open_without_lock@?$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x1800B5D6C (-open_without_lock@-$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@.c)
 */

__int64 __fastcall std::_Ref_count_obj2<tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>>(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3)
{
  _QWORD *v3; // rdi
  unsigned int v5; // esi
  __int64 v6; // rbp

  v3 = (_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>>::`vftable';
  v5 = *a3;
  v6 = *a2;
  *(_QWORD *)(a1 + 16) = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
  tip::details::test_common_data<1>::test_common_data<1>(
    a1 + 24,
    a1 + 16,
    &tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>::c_details);
  *(_WORD *)(a1 + 200) = 0;
  *v3 = &tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>::`vftable';
  v3[22] = v3 + 8;
  tip::details::test_common_data<1>::open_without_lock(v3 + 1, v6, v5);
  return a1;
}
