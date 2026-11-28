/*
 * XREFs of ?HandleNotification@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x18012DB70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180128D0C (--0-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012C2CC (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18012D7DC (--1LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18012DF70 (-StartActivity@LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  int v4; // edx
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  __int64 v7[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"LockScreenOverlayEnabledHandleNotification");
  v7[0] = (__int64)&PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification *)v7,
    a2);
  if ( a2 == 6 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value",
      v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802DA8F8,
      v6);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v7, v4);
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification::~LockScreenOverlayEnabledHandleNotification((PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification *)v7);
}
