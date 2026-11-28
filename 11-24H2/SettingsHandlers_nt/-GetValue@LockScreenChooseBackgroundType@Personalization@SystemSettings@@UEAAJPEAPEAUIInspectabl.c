/*
 * XREFs of ?GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017F390
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180030FA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180059C80 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180167F7C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$LockScreenBackgroundTypeEvent@AEAPEBG@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x18017D0BC (--$LockScreenBackgroundTypeEvent@AEAPEBG@LockScreenChooseBackgroundTypeGetValue@PersonalizeSetti.c)
 *     ??1LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18017DC64 (--1LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180180920 (-StartActivity@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801E2AE4 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::GetValue(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        struct IInspectable **a2)
{
  enum LockScreenBackgroundType *v3; // rdx
  SystemSettings::DataModel **v4; // rsi
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v12[42]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  *a2 = 0LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v12,
    (__int64)"LockScreenChooseBackgroundTypeGetValue");
  v12[0] = (__int64)&PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::StartActivity((PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue *)v12);
  LODWORD(v10) = 0;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v10, v3);
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = (SystemSettings::DataModel **)&off_1803EB5F0[(int)v10];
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
        (const WCHAR **)v4);
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v12,
        0);
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 159LL;
  }
  else
  {
    v8 = 158LL;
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
