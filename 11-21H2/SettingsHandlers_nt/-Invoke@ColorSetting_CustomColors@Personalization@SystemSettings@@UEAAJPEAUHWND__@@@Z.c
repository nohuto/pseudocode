/*
 * XREFs of ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18010EEC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F81D8 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F9728 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801012F0 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$Start@$$V@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180108C58 (--$Start@$$V@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ?ChooseFromPicker@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXJK@Z @ 0x18010A2F0 (-ChooseFromPicker@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXJK@Z.c)
 *     ?LowContrastColorCommitted@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18010F1F0 (-LowContrastColorCommitted@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 *     ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z @ 0x180149688 (--$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@-$CSingletonHelper@W4ColorNotification@P.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180149AFC (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x18014A0AC (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::Invoke(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        HWND a2)
{
  int v3; // eax
  unsigned int v4; // edi
  SystemSettings::Personalization::ColorSingleton *v5; // rcx
  int v6; // edx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v10; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v11[4]; // [rsp+24h] [rbp-DCh] BYREF
  unsigned int *v12; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v13[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  PersonalizeSettingsTelemetry::CustomColorPickerActivity::Start<>((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v13);
  if ( *((_DWORD *)this + 63) == 195948557 )
  {
LABEL_7:
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v13,
      0);
    v4 = 0;
    goto LABEL_8;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)qword_1803354A8 + 72LL))(
         qword_1803354A8,
         3LL,
         v11);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = (SystemSettings::Personalization::ColorSingleton *)(v11[1] | (v11[3] << 16) | (v11[2] << 8));
    v6 = *((_DWORD *)this + 63);
    if ( (_DWORD)v5 != v6 )
    {
      LOBYTE(v10) = -1;
      BYTE1(v10) = v6;
      BYTE2(v10) = *((_BYTE *)this + 253);
      HIBYTE(v10) = BYTE2(v6);
      SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v5);
      v8 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v7, v10);
      PersonalizeSettingsTelemetry::CustomColorPickerActivity::ChooseFromPicker(
        (PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v13,
        v8,
        *((_DWORD *)this + 63));
      v10 = 2;
      v12 = &v10;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
        &SystemSettings::Personalization::g_ColorSingleton,
        &v12);
      if ( *((_DWORD *)this + 64) )
        PersonalizeSettingsTelemetry::CustomColorPickerActivity::LowContrastColorCommitted(
          (PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v13,
          *((_DWORD *)this + 63));
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x27A,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)v3);
LABEL_8:
  v13[0] = &PersonalizeSettingsTelemetry::CustomColorPickerActivity::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v13);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
  return v4;
}
