/*
 * XREFs of ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z
 *     ??$Start@$$V@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@SA?AV01@XZ
 *     ??1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?ChooseFromPicker@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXJK@Z
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 *     ?LowContrastColorCommitted@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::Invoke(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        HWND a2)
{
  __int64 v3; // rcx
  int Color; // eax
  unsigned int v5; // ebx
  SystemSettings::Personalization::ColorSingleton *v6; // rcx
  int v7; // edx
  int v8; // eax
  int v10; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v11[4]; // [rsp+24h] [rbp-DCh] BYREF
  unsigned int *v12; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v13[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  PersonalizeSettingsTelemetry::CustomColorPickerActivity::Start<>((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v13);
  if ( *((_DWORD *)this + 63) == 195948557 )
  {
LABEL_7:
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v13,
      0);
    v5 = 0;
    goto LABEL_8;
  }
  Color = SystemSettings::Personalization::ColorSingleton::GetColor(v3, 3LL, (__int64)v11);
  v5 = Color;
  if ( Color >= 0 )
  {
    v6 = (SystemSettings::Personalization::ColorSingleton *)(v11[1] | (v11[3] << 16) | (v11[2] << 8));
    v7 = *((_DWORD *)this + 63);
    if ( (_DWORD)v6 != v7 )
    {
      LOBYTE(v10) = -1;
      BYTE1(v10) = v7;
      BYTE2(v10) = *((_BYTE *)this + 253);
      HIBYTE(v10) = BYTE2(v7);
      SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v6);
      v8 = SystemSettings::Personalization::ColorSingleton::SetAccentColor();
      PersonalizeSettingsTelemetry::CustomColorPickerActivity::ChooseFromPicker(
        (PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v13,
        v8,
        *((_DWORD *)this + 63));
      v10 = 2;
      v12 = (unsigned int *)&v10;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
        (__int64)&SystemSettings::Personalization::g_ColorSingleton,
        &v12);
      if ( *((_DWORD *)this + 64) )
      {
        PersonalizeSettingsTelemetry::CustomColorPickerActivity::LowContrastColorCommitted(
          (PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v13,
          *((_DWORD *)this + 63));
      }
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    634LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)Color);
LABEL_8:
  PersonalizeSettingsTelemetry::CustomColorPickerActivity::~CustomColorPickerActivity(v13);
  return v5;
}
