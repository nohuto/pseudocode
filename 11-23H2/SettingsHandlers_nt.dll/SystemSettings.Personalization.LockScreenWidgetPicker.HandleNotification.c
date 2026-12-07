/*
 * XREFs of ?HandleNotification@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LockScreenWidgetPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?StartActivity@LockScreenWidgetPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::HandleNotification(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v5; // edx
  SystemSettings::DataModel::CSettingBase *v6; // rdi
  volatile signed __int32 *v7[40]; // [rsp+20h] [rbp-158h] BYREF

  v4 = *(_DWORD *)a2;
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"LockScreenWidgetPickerHandleNotification");
  v7[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification *)v7,
    v4);
  v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
  if ( *(_DWORD *)a2 == 1 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_1802DA8F8);
  }
  if ( *(_DWORD *)a2 == 7 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_1802D18C8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_1802FB518);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v7,
    v5);
  PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification::~LockScreenWidgetPickerHandleNotification(v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a2 + 8));
}
