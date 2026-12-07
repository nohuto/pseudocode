/*
 * XREFs of ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ
 *     ?StartActivity@LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::HandleNotification(__int64 a1, int *a2)
{
  int v4; // ebx
  int v5; // edx
  SystemSettings::DataModel::CSettingBase *v6; // rcx
  unsigned __int8 v7; // r8
  const unsigned __int16 *v8; // rdx
  SystemSettings::Personalization::LockScreenWidgetsList *v9; // rbx
  volatile signed __int32 *v10[40]; // [rsp+20h] [rbp-158h] BYREF

  v4 = *a2;
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64)"LockScreenWidgetsListHandleNotification");
  v10[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification *)v10,
    v4);
  switch ( *a2 )
  {
    case 1:
      v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 232);
LABEL_13:
      v8 = (const unsigned __int16 *)&stru_1802DA8F8;
      goto LABEL_14;
    case 3:
      v7 = 1;
LABEL_5:
      SystemSettings::Personalization::LockScreenWidgetsList::MoveWidget(
        (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232),
        (const struct winrt::hstring *)(a2 + 2),
        v7);
      v8 = L"Value";
      v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 232);
LABEL_14:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, v8);
      break;
    case 4:
      v7 = 0;
      goto LABEL_5;
    case 5:
      v9 = (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232);
      SystemSettings::Personalization::LockScreenWidgetsList::AppendToLockScreenWidgetSetting(
        (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232),
        (const struct winrt::hstring *)(a2 + 2));
LABEL_12:
      SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton(v9);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, L"Value");
      v6 = v9;
      goto LABEL_13;
    case 6:
      v9 = (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232);
      SystemSettings::Personalization::LockScreenWidgetsList::RemoveFromLockScreenWidgetSetting(
        (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232),
        (const struct winrt::hstring *)(a2 + 2));
      goto LABEL_12;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v10,
    v5);
  PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::~LockScreenWidgetsListHandleNotification(v10);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2 + 1);
}
