/*
 * XREFs of ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z
 * Callers:
 *     ?SetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$UwpAppsUseDarkTheme@_N@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAX$$QEA_N@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBaseApplicationColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z
 *     ?StartActivity@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(__int64 a1)
{
  char v1; // di
  int Color; // eax
  unsigned int v3; // ebx
  __int64 v5; // rcx
  int v6; // eax
  char v7[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v8[12]; // [rsp+24h] [rbp-DCh] BYREF
  volatile signed __int32 *v9[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v1 = a1;
  Color = SystemSettings::Personalization::ColorSingleton::GetColor(a1, 7LL, (__int64)v8);
  v3 = Color;
  if ( Color < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      271LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)Color);
    return v3;
  }
  if ( ((v8[3] | ((v8[2] | ((v8[1] | (v8[0] << 8)) << 8)) << 8)) & 0xFFFFFF) != (v1 != 0 ? 0xFFFFFF : 0) )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v9,
      (__int64)"UwpAppsUseDarkThemeValue");
    v9[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::`vftable';
    PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::StartActivity((PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue *)v9);
    v8[4] = -1;
    LOBYTE(v5) = -(v1 != 0);
    v8[5] = v5;
    v8[6] = v5;
    v8[7] = v5;
    v6 = SystemSettings::Personalization::ColorSingleton::SetBaseApplicationColor(v5);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        278LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)(unsigned int)v6);
      PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::~UwpAppsUseDarkThemeValue(v9);
      return v3;
    }
    v7[0] = v1 == 0;
    PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::UwpAppsUseDarkTheme<bool>((__int64)v9, v7);
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v9,
      0);
    PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::~UwpAppsUseDarkThemeValue(v9);
  }
  return 0LL;
}
