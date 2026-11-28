/*
 * XREFs of ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x180149440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18013D4E0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ??1LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180140058 (--1LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x180141F84 (-AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBU.c)
 *     ?MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z @ 0x18014C7C8 (-MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z.c)
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x18014E82C (-RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAE.c)
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ @ 0x18014FE04 (-SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?StartActivity@LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x1801503EC (-StartActivity@LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180150EC8 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorT.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::HandleNotification(
        __int64 a1,
        unsigned int *a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  SystemSettings::DataModel::CSettingBase *v6; // rcx
  bool v7; // r8
  const WCHAR *v8; // rdx
  SystemSettings::Personalization::LockScreenWidgetsList *v9; // rbx
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  _QWORD v12[40]; // [rsp+20h] [rbp-158h] BYREF

  v4 = *a2;
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"LockScreenWidgetsListHandleNotification");
  v12[0] = &PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification *)v12,
    v4);
  switch ( *a2 )
  {
    case 1u:
      v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 232);
LABEL_13:
      v8 = (const WCHAR *)&stru_1802DA8F8;
      goto LABEL_14;
    case 3u:
      v7 = 1;
LABEL_5:
      SystemSettings::Personalization::LockScreenWidgetsList::MoveWidget(
        (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232),
        (const struct winrt::hstring *)(a2 + 2),
        v7);
      v8 = L"Value";
      v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 232);
LABEL_14:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, v8, v5);
      break;
    case 4u:
      v7 = 0;
      goto LABEL_5;
    case 5u:
      v9 = (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232);
      SystemSettings::Personalization::LockScreenWidgetsList::AppendToLockScreenWidgetSetting(
        (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232),
        (const struct winrt::hstring *)(a2 + 2));
LABEL_12:
      SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton(v9);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, L"PossibleValues", v10);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, L"Value", v11);
      v6 = v9;
      goto LABEL_13;
    case 6u:
      v9 = (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232);
      SystemSettings::Personalization::LockScreenWidgetsList::RemoveFromLockScreenWidgetSetting(
        (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232),
        (const struct winrt::hstring *)(a2 + 2));
      goto LABEL_12;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v12);
  PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::~LockScreenWidgetsListHandleNotification((PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification *)v12);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2 + 1);
}
