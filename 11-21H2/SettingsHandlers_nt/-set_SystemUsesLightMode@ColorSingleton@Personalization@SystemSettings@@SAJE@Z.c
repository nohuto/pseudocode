/*
 * XREFs of ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18014B5F4
 * Callers:
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010FEB0 (-SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@ColorSetting_SystemTheme@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801107F0 (-SetValue@ColorSetting_SystemTheme@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801108D0 (-SetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SystemModeChanged@AEAE@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXAEAE@Z @ 0x1801494F8 (--$SystemModeChanged@AEAE@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXAEAE@Z.c)
 *     ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z @ 0x180149688 (--$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@-$CSingletonHelper@W4ColorNotification@P.c)
 *     ??1SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180149964 (--1SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z @ 0x18014A10C (-SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z.c)
 *     ?StartActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18014A19C (-StartActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18014A454 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorT.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(char a1)
{
  HKEY v2; // rcx
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  DWORD v6; // edx
  int v8; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int *v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v11[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+60h] [rbp-A0h]
  int *v13; // [rsp+68h] [rbp-98h]
  int *v14; // [rsp+70h] [rbp-90h]
  int v15; // [rsp+78h] [rbp-88h] BYREF
  char v16; // [rsp+7Ch] [rbp-84h]
  int v17; // [rsp+A0h] [rbp-60h] BYREF
  const char *v18; // [rsp+A8h] [rbp-58h]
  __int64 v19; // [rsp+B0h] [rbp-50h]
  char v20; // [rsp+B8h] [rbp-48h]
  int v21; // [rsp+C0h] [rbp-40h]
  int v22; // [rsp+C4h] [rbp-3Ch]
  _BYTE v23[152]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v24; // [rsp+160h] [rbp+60h]
  __int128 v25; // [rsp+168h] [rbp+68h]
  __int64 v26; // [rsp+178h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v9[0] = a1;
  v11[1] = 0LL;
  v11[2] = v11;
  v11[3] = 0LL;
  v12 = 0;
  v13 = &v17;
  v14 = &v15;
  v15 = 0;
  v16 = 0;
  v20 = 0;
  v17 = 0;
  v18 = "SystemModeChangedActivity";
  v19 = 0LL;
  v21 = 1;
  v22 = 0;
  v24 = 0LL;
  memset_0(v23, 0, sizeof(v23));
  v25 = 0LL;
  v26 = 0LL;
  v11[0] = &PersonalizeSettingsTelemetry::SystemModeChangedActivity::`vftable';
  PersonalizeSettingsTelemetry::SystemModeChangedActivity::StartActivity((PersonalizeSettingsTelemetry::SystemModeChangedActivity *)v11);
  if ( a1 )
  {
    v3 = SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
           v2,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
           (const WCHAR *)L"ColorPrevalence",
           0);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)(unsigned int)v3);
  }
  LOBYTE(v8) = -1;
  BYTE1(v8) = -(a1 != 0);
  BYTE2(v8) = BYTE1(v8);
  HIBYTE(v8) = BYTE1(v8);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1803354A8 + 56LL))(
         qword_1803354A8,
         (unsigned int)v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v8 = 4;
    v10[0] = (unsigned int *)&v8;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
      (__int64)&SystemSettings::Personalization::g_ColorSingleton,
      v10);
    v8 = 3;
    v10[0] = (unsigned int *)&v8;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
      (__int64)&SystemSettings::Personalization::g_ColorSingleton,
      v10);
    SystemSettings::Personalization::ColorSingleton::s_wasColorUpdated = 1;
    PersonalizeSettingsTelemetry::SystemModeChangedActivity::SystemModeChanged<unsigned char &>((__int64)v11, v9);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x180,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v4);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v11,
    v6);
  PersonalizeSettingsTelemetry::SystemModeChangedActivity::~SystemModeChangedActivity((PersonalizeSettingsTelemetry::SystemModeChangedActivity *)v11);
  return v5;
}
