/*
 * XREFs of ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$test_watcher@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetEIIconVisibility@@YAKXZ
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::GetValue(
        SystemSettings::NotificationsDataModel::EISystemIconListItem *this,
        struct IInspectable **a2)
{
  volatile signed __int32 **v3; // rax
  unsigned int EIIconVisibility; // eax
  int v5; // edi
  volatile signed __int32 *v6; // rbx
  struct IInspectable *v7; // rax
  __int128 v9; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v10[56]; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v11; // [rsp+68h] [rbp-8h]
  struct IInspectable *v12; // [rsp+98h] [rbp+28h] BYREF
  volatile signed __int32 *v13; // [rsp+A0h] [rbp+30h] BYREF
  volatile signed __int32 *v14; // [rsp+A8h] [rbp+38h] BYREF

  v13 = 0LL;
  v3 = tip2::tip_test<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>::ensure_data(&v13);
  tip2::details::shared_data<1,0,0>::start((__int64)(*v3 + 2), &v9);
  tip2::test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>::test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64 *)&v13);
  wil::com_ptr_t<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>,wil::err_returncode_policy>(&v13);
  *a2 = 0LL;
  EIIconVisibility = GetEIIconVisibility();
  v12 = 0LL;
  v5 = SystemSettings::DataModel::PropValueHelper::CreateInt32(EIIconVisibility, &v12);
  if ( v5 >= 0 )
  {
    v7 = v12;
    v12 = 0LL;
    *a2 = v7;
    v5 = 0;
  }
  else
  {
    v6 = v11;
    v14 = v11;
    if ( v11 )
    {
      _InterlockedIncrement(v11 + 70);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v6 + 2));
    *((_BYTE *)v6 + 273) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>::~test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>(&v14);
  }
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v11 + 2));
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v12);
  tip2::test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>::~test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>((__int64)v10);
  return (unsigned int)v5;
}
