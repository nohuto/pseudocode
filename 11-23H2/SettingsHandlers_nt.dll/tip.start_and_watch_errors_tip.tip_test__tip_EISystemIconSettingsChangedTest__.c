/*
 * XREFs of ??$start_and_watch_errors@V?$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA?A_PXZ
 * Callers:
 *     ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z
 *     ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$test_watcher@U_tip_EISystemIconSettingsChangedTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@std@@XZ
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ
 */

struct wil::details::IFailureCallback *__fastcall tip::start_and_watch_errors<tip::tip_test<_tip_EISystemIconSettingsChangedTest>>(
        struct wil::details::IFailureCallback *a1)
{
  _QWORD *v2; // rax
  std::_Ref_count_base *v4[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)v4 = 0LL;
  v2 = tip::tip_test<_tip_EISystemIconSettingsChangedTest>::ensure_data(v4);
  tip::details::test_common_data<1>::start(*v2 + 8LL, &v5);
  tip::test_watcher<_tip_EISystemIconSettingsChangedTest>::test_watcher<_tip_EISystemIconSettingsChangedTest>(a1, v4);
  if ( v4[1] )
  {
    std::_Ref_count_base::_Decref(v4[1]);
  }
  return a1;
}
