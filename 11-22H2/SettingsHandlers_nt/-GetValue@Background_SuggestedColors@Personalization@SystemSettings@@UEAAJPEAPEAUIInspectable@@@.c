/*
 * XREFs of ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18010BA90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x18006CCFC (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ??$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z @ 0x180102F64 (--$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010526C (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18010625C (--1BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180110BC4 (-StartActivity@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180111088 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z @ 0x180182CC8 (-GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180183F7C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x18024BFE4 (-GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::GetValue(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        struct IInspectable **a2)
{
  int BackgroundColorChoices; // eax
  unsigned int v4; // ebx
  int BackgroundColor; // eax
  __int64 v6; // rdx
  unsigned int v7; // ecx
  int v8; // eax
  int v9; // edx
  int i; // r8d
  int *v11; // rdx
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v16[3]; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v17[40]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v18[24]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"BackgroundColorGetValue");
  v17[0] = &PersonalizeSettingsTelemetry::BackgroundColorGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundColorGetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundColorGetValue *)v17);
  v13 = 24;
  BackgroundColorChoices = AccentColors::GetBackgroundColorChoices(&v13, v18);
  v4 = BackgroundColorChoices;
  if ( BackgroundColorChoices < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x666,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)BackgroundColorChoices);
    goto LABEL_21;
  }
  ppv = 0LL;
  BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v4 = BackgroundColor;
  if ( BackgroundColor < 0 )
  {
    v6 = 1643LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)BackgroundColor);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_21;
  }
  BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                      (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                      v16);
  v4 = BackgroundColor;
  if ( BackgroundColor < 0 )
  {
    v6 = 1644LL;
    goto LABEL_5;
  }
  BackgroundColor = SystemSettings::DataModel::PropValueHelper::CreateInt32(0, a2);
  v4 = BackgroundColor;
  if ( BackgroundColor < 0 )
  {
    v6 = 1646LL;
    goto LABEL_5;
  }
  v7 = 0;
  v8 = 0;
  v9 = 0;
  for ( i = 0; ; ++i )
  {
    v15 = v7;
    if ( v8 >= v13 )
      break;
    if ( v18[v9] == v16[0] )
    {
      BackgroundColor = SystemSettings::DataModel::PropValueHelper::CreateInt32(v7, a2);
      v4 = BackgroundColor;
      if ( BackgroundColor < 0 )
      {
        v6 = 1652LL;
        goto LABEL_5;
      }
      v11 = (int *)&v15;
      goto LABEL_20;
    }
    v7 = i + 1;
    v8 = i + 1;
    v9 = i + 1;
  }
  BackgroundColor = SystemSettings::DataModel::PropValueHelper::CreateInt32(v13, a2);
  v4 = BackgroundColor;
  if ( BackgroundColor < 0 )
  {
    v6 = 1661LL;
    goto LABEL_5;
  }
  v11 = &v13;
LABEL_20:
  PersonalizeSettingsTelemetry::ColorGetValue::ColorIndex<int &>((__int64)v17, v11);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v17,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = 0;
LABEL_21:
  PersonalizeSettingsTelemetry::BackgroundColorGetValue::~BackgroundColorGetValue((PersonalizeSettingsTelemetry::BackgroundColorGetValue *)v17);
  return v4;
}
