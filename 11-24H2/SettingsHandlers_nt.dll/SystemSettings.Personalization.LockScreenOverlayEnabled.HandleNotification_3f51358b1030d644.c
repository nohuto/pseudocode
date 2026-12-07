/*
 * XREFs of ?HandleNotification@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?StartActivity@LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::HandleNotification(__int64 a1, int a2)
{
  volatile signed __int32 *v4[42]; // [rsp+20h] [rbp-168h] BYREF

  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v4,
    (__int64)"LockScreenOverlayEnabledHandleNotification");
  v4[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification *)v4,
    a2);
  if ( a2 == 6 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180351100);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v4);
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification::~LockScreenOverlayEnabledHandleNotification(v4);
}
