/*
 * XREFs of ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z
 * Callers:
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@ColorSetting_SystemTheme@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$SystemModeChanged@AEAE@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXAEAE@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBaseSystemColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z
 *     ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z
 *     ?StartActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(__int64 a1)
{
  char v1; // di
  int Color; // eax
  int v3; // ebx
  HKEY v5; // rcx
  int v6; // eax
  char v7; // al
  int v8; // edx
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v11[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v1 = a1;
  LOBYTE(v9) = a1;
  Color = SystemSettings::Personalization::ColorSingleton::GetColor(a1, 8LL, (__int64)v10);
  v3 = Color;
  if ( Color < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      300LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)Color);
    return (unsigned int)v3;
  }
  if ( ((v10[3] | ((v10[2] | ((v10[1] | (v10[0] << 8)) << 8)) << 8)) & 0xFFFFFF) != (v1 != 0 ? 0xFFFFFF : 0) )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v11);
    v11[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::SystemModeChangedActivity::`vftable';
    PersonalizeSettingsTelemetry::SystemModeChangedActivity::StartActivity((PersonalizeSettingsTelemetry::SystemModeChangedActivity *)v11);
    if ( v1 )
    {
      v6 = SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
             v5,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
             L"ColorPrevalence",
             0);
      v5 = (HKEY)retaddr;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          311LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
          (const char *)(unsigned int)v6);
      }
      v7 = -1;
    }
    else
    {
      v7 = 0;
    }
    v10[4] = -1;
    v10[5] = v7;
    v10[6] = v7;
    v10[7] = v7;
    v3 = SystemSettings::Personalization::ColorSingleton::SetBaseSystemColor((__int64)v5);
    if ( v3 >= 0 )
    {
      PersonalizeSettingsTelemetry::SystemModeChangedActivity::SystemModeChanged<unsigned char &>((__int64)v11, &v9);
    }
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v11,
      v8);
    PersonalizeSettingsTelemetry::SystemModeChangedActivity::~SystemModeChangedActivity(v11);
    return (unsigned int)v3;
  }
  return 0LL;
}
