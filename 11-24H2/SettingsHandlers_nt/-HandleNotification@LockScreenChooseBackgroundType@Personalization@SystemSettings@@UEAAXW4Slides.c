/*
 * XREFs of ?HandleNotification@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x18017F650
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022D04 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18017D604 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18017DC90 (--1LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x1801809C0 (-StartActivity@LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QE.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180180B98 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v4; // r8d
  int v5; // [rsp+20h] [rbp-178h] BYREF
  unsigned int *v6; // [rsp+28h] [rbp-170h] BYREF
  _QWORD v7[42]; // [rsp+30h] [rbp-168h] BYREF

  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"LockScreenChooseBackgroundTypeHandleNotification");
  v7[0] = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification *)v7,
    a2);
  if ( a2 == 6 )
  {
    v5 = 0;
    v6 = (unsigned int *)&v5;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_LockScreenSingleton,
      &v6);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value",
      v4);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::~LockScreenChooseBackgroundTypeHandleNotification((PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification *)v7);
}
