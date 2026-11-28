/*
 * XREFs of ??$open_and_watch_errors@V?$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA?A_PXZ @ 0x1800AEC28
 * Callers:
 *     ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z @ 0x1800B37A4 (-SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036018 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0$$TAEAW4TestRetrievalOptions@@@?$_Ref_count_obj2@V?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@std@@QEAA@$$QEA$$TAEAW4TestRetrievalOptions@@@Z @ 0x1800AA81C (--$-0$$TAEAW4TestRetrievalOptions@@@-$_Ref_count_obj2@V-$test_merged_data@U_tip_EISystemIconSett.c)
 *     ??0?$test_watcher@U_tip_EISystemIconSettingsChangedTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@std@@@Z @ 0x1800B000C (--0-$test_watcher@U_tip_EISystemIconSettingsChangedTest@@@tip@@IEAA@AEAV-$shared_ptr@V-$test_mer.c)
 *     ?ensure_data@?$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@std@@XZ @ 0x1800B5430 (-ensure_data@-$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@AEBAAEAV-$shared_ptr@V-$tes.c)
 */

// Hidden C++ exception states: #wind=1
struct wil::details::IFailureCallback *__fastcall tip::open_and_watch_errors<tip::tip_test<_tip_EISystemIconSettingsChangedTest>>(
        struct wil::details::IFailureCallback *a1)
{
  void *v2; // rax
  std::_Ref_count_base *v3; // rax
  __int64 v5; // [rsp+20h] [rbp-20h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-18h]
  std::_Ref_count_base *v7[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+10h] BYREF
  __int64 v9; // [rsp+58h] [rbp+18h] BYREF

  *(_OWORD *)v7 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v2 = operator new(0xD0uLL);
  v3 = (std::_Ref_count_base *)std::_Ref_count_obj2<tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>>(
                                 (__int64)v2,
                                 &v9,
                                 &v8);
  v5 = (__int64)v3 + 16;
  v6 = v3;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
    v7,
    &v5);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  tip::tip_test<_tip_EISystemIconSettingsChangedTest>::ensure_data(v7);
  tip::test_watcher<_tip_EISystemIconSettingsChangedTest>::test_watcher<_tip_EISystemIconSettingsChangedTest>(a1);
  if ( v7[1] )
    std::_Ref_count_base::_Decref(v7[1]);
  return a1;
}
