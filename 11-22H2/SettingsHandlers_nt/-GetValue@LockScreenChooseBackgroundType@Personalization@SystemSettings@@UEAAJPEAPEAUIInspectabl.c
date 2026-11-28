/*
 * XREFs of ?GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18012ABF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002593C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010526C (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180111088 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$LockScreenBackgroundTypeEvent@AEAPEBG@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x18012861C (--$LockScreenBackgroundTypeEvent@AEAPEBG@LockScreenChooseBackgroundTypeGetValue@PersonalizeSetti.c)
 *     ??1LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801292F0 (--1LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18012C05C (-StartActivity@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x18018A868 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::GetValue(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        struct IInspectable **a2)
{
  enum LockScreenBackgroundType *v3; // rdx
  const WCHAR **v4; // rsi
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v10; // [rsp+20h] [rbp-168h] BYREF
  HSTRING string; // [rsp+28h] [rbp-160h] BYREF
  __int64 v12[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  *a2 = 0LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"LockScreenChooseBackgroundTypeGetValue");
  v12[0] = (__int64)&PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::StartActivity((PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue *)v12);
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v10, v3);
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = (const WCHAR **)&off_180374510[v10];
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v4, &string, v5);
  v7 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
    v7 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::LockScreenBackgroundTypeEvent<unsigned short const * &>(
        (__int64)v12,
        (__int64 *)v4);
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v12,
        0);
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 171LL;
  }
  else
  {
    v8 = 170LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_7:
  WindowsDeleteString(string);
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::~LockScreenChooseBackgroundTypeGetValue((PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue *)v12);
  return v7;
}
