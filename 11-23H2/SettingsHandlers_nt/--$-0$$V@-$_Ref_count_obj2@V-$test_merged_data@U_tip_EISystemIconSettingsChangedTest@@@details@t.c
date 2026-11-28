/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@std@@QEAA@XZ @ 0x1800AA974
 * Callers:
 *     ?ensure_data@?$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@std@@XZ @ 0x1800B5430 (-ensure_data@-$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@AEBAAEAV-$shared_ptr@V-$tes.c)
 * Callees:
 *     ??0?$test_common_data@$00@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x1800AFF88 (--0-$test_common_data@$00@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>>(
        __int64 a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>>::`vftable';
  *(_QWORD *)(a1 + 16) = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
  tip::details::test_common_data<1>::test_common_data<1>(
    a1 + 24,
    a1 + 16,
    &tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>::c_details);
  *(_WORD *)(a1 + 200) = 0;
  *v1 = &tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>::`vftable';
  v1[22] = v1 + 8;
  return a1;
}
