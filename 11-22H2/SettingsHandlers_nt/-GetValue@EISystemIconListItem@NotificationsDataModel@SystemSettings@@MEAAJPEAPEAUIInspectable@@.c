/*
 * XREFs of ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800B2D00
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800328DC (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x18006CCFC (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ??0?$test_watcher@U_tip_EISystemIconSettingsChangedTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@std@@@Z @ 0x1800B000C (--0-$test_watcher@U_tip_EISystemIconSettingsChangedTest@@@tip@@IEAA@AEAV-$shared_ptr@V-$test_mer.c)
 *     ??1?$test_data_control@U_tip_EISystemIconSettingsLoadedTest@@@tip@@QEAA@XZ @ 0x1800B1088 (--1-$test_data_control@U_tip_EISystemIconSettingsLoadedTest@@@tip@@QEAA@XZ.c)
 *     ??1?$test_watcher@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA@XZ @ 0x1800B10C8 (--1-$test_watcher@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA@XZ.c)
 *     ?GetEIIconVisibility@@YAKXZ @ 0x1800B2738 (-GetEIIconVisibility@@YAKXZ.c)
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x1800B4F88 (-begin_update@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800B503C (-complete@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?ensure_data@?$tip_test@U_tip_EISystemIconSettingsLoadedTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_EISystemIconSettingsLoadedTest@@@details@tip@@@std@@XZ @ 0x1800B548C (-ensure_data@-$tip_test@U_tip_EISystemIconSettingsLoadedTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test.c)
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ @ 0x1800B6724 (-start@-$test_common_data@$00@details@tip@@QEAA-AU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::GetValue(
        SystemSettings::NotificationsDataModel::EISystemIconListItem *this,
        struct IInspectable **a2)
{
  _QWORD *v3; // rax
  unsigned int EIIconVisibility; // eax
  int v5; // edi
  std::_Ref_count_base *v6; // rbx
  __int64 v7; // rcx
  struct IInspectable *v8; // rax
  std::_Ref_count_base *v10[2]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v12[48]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+70h] [rbp-10h] BYREF
  struct IInspectable *v14; // [rsp+98h] [rbp+18h] BYREF

  *(_OWORD *)v10 = 0LL;
  v3 = (_QWORD *)tip::tip_test<_tip_EISystemIconSettingsLoadedTest>::ensure_data(v10);
  tip::details::test_common_data<1>::start(*v3 + 8LL, v11);
  tip::test_watcher<_tip_EISystemIconSettingsChangedTest>::test_watcher<_tip_EISystemIconSettingsChangedTest>(
    (struct wil::details::IFailureCallback *)v12,
    v10);
  if ( v10[1] )
    std::_Ref_count_base::_Decref(v10[1]);
  *a2 = 0LL;
  EIIconVisibility = GetEIIconVisibility();
  v14 = 0LL;
  v5 = SystemSettings::DataModel::PropValueHelper::CreateInt32(EIIconVisibility, &v14);
  if ( v5 >= 0 )
  {
    v8 = v14;
    v14 = 0LL;
    *a2 = v8;
    v5 = 0;
  }
  else
  {
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
      v10,
      &v13);
    v6 = v10[0];
    tip::details::test_common_data<1>::begin_update((char *)v10[0] + 8);
    v7 = (__int64)v6 + 185;
    if ( !v6 )
      v7 = 9LL;
    *(_BYTE *)v7 = 1;
    tip::test_data_control<_tip_EISystemIconSettingsLoadedTest>::~test_data_control<_tip_EISystemIconSettingsLoadedTest>((__int64 *)v10);
  }
  tip::details::test_common_data<1>::complete(v13 + 8);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v14);
  tip::test_watcher<_tip_DesktopStickerEditorLaunchTest>::~test_watcher<_tip_DesktopStickerEditorLaunchTest>((__int64)v12);
  return (unsigned int)v5;
}
