/*
 * XREFs of ?HandleNotification@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x18011C8B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$_Notify@V_lambda_c39df5237819b70de0c05fba671ea58e_@@@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c39df5237819b70de0c05fba671ea58e_@@@Z @ 0x1801194FC (--$_Notify@V_lambda_c39df5237819b70de0c05fba671ea58e_@@@-$CSingletonHelper@W4LockScreenNotificat.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801199C4 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18011A4F0 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18011E250 (-StartActivity@LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QE.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18011E538 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v4; // r8d
  int v5; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int *v6; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v7[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v8; // [rsp+50h] [rbp-B0h]
  int *v9; // [rsp+58h] [rbp-A8h]
  int *v10; // [rsp+60h] [rbp-A0h]
  int v11; // [rsp+68h] [rbp-98h] BYREF
  char v12; // [rsp+6Ch] [rbp-94h]
  int v13; // [rsp+90h] [rbp-70h] BYREF
  const char *v14; // [rsp+98h] [rbp-68h]
  __int64 v15; // [rsp+A0h] [rbp-60h]
  char v16; // [rsp+A8h] [rbp-58h]
  __int64 v17; // [rsp+B0h] [rbp-50h]
  _BYTE v18[152]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v19; // [rsp+150h] [rbp+50h]
  __int128 v20; // [rsp+158h] [rbp+58h]
  __int64 v21; // [rsp+168h] [rbp+68h]

  v7[1] = 0LL;
  v7[2] = v7;
  v7[3] = 0LL;
  v8 = 0;
  v9 = &v13;
  v10 = &v11;
  v11 = 0;
  v12 = 0;
  v16 = 0;
  v13 = 0;
  v14 = "LockScreenChooseBackgroundTypeHandleNotification";
  v15 = 0LL;
  v17 = 1LL;
  v19 = 0LL;
  memset_0(v18, 0, sizeof(v18));
  v20 = 0LL;
  v21 = 0LL;
  v7[0] = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification *)v7,
    a2);
  if ( a2 == 6 )
  {
    v5 = 0;
    v6 = (unsigned int *)&v5;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::_Notify<_lambda_c39df5237819b70de0c05fba671ea58e_>(
      (__int64)&SystemSettings::Personalization::g_LockScreenSingleton,
      &v6);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value",
      v4);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
  v7[0] = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v7);
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v7);
}
