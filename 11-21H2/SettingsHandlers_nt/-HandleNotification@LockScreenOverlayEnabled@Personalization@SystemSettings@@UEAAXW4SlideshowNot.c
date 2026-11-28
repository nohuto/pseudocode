/*
 * XREFs of ?HandleNotification@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x1801202E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801199C4 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18011A4F0 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18011E538 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x180120AC0 (-StartActivity@LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  DWORD v4; // edx
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  _QWORD v7[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v8; // [rsp+40h] [rbp-C0h]
  int *v9; // [rsp+48h] [rbp-B8h]
  int *v10; // [rsp+50h] [rbp-B0h]
  int v11; // [rsp+58h] [rbp-A8h] BYREF
  char v12; // [rsp+5Ch] [rbp-A4h]
  int v13; // [rsp+80h] [rbp-80h] BYREF
  const char *v14; // [rsp+88h] [rbp-78h]
  __int64 v15; // [rsp+90h] [rbp-70h]
  char v16; // [rsp+98h] [rbp-68h]
  __int64 v17; // [rsp+A0h] [rbp-60h]
  _BYTE v18[152]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v19; // [rsp+140h] [rbp+40h]
  __int128 v20; // [rsp+148h] [rbp+48h]
  __int64 v21; // [rsp+158h] [rbp+58h]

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
  v14 = "LockScreenOverlayEnabledHandleNotification";
  v15 = 0LL;
  v17 = 1LL;
  v19 = 0LL;
  memset_0(v18, 0, sizeof(v18));
  v20 = 0LL;
  v21 = 0LL;
  v7[0] = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification::`vftable';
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
      L"IsApplicable",
      v6);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v7, v4);
  v7[0] = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v7);
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v7);
}
