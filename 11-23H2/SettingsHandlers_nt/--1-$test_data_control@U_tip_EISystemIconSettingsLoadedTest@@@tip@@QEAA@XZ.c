/*
 * XREFs of ??1?$test_data_control@U_tip_EISystemIconSettingsLoadedTest@@@tip@@QEAA@XZ @ 0x1800B1088
 * Callers:
 *     ?GetEIIconVisibility@@YAKXZ @ 0x1800B2738 (-GetEIIconVisibility@@YAKXZ.c)
 *     ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800B2D00 (-GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@.c)
 *     ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z @ 0x1800B37A4 (-SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K.c)
 *     ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800B38D0 (-SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800B5364 (-end_update@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@std@@QEAAXXZ @ 0x1800B60C8 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@st.c)
 */

void __fastcall tip::test_data_control<_tip_EISystemIconSettingsLoadedTest>::~test_data_control<_tip_EISystemIconSettingsLoadedTest>(
        __int64 *a1)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip::details::test_common_data<1>::end_update(v2 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>>::reset(a1);
  }
  v3 = (std::_Ref_count_base *)a1[1];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
