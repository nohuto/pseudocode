/*
 * XREFs of ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180113000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F815C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F960C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x1800FC688 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801011A4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180107D9C (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180107FD0 (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180108BA4 (--$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z @ 0x18011286C (-GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z.c)
 *     ?IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z @ 0x180112E58 (-IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z.c)
 *     ?RecentColorPaletteInvoked_@ThemeSettingsTelemetry@@QEAAXJAEBU_GUID@@IIKKHMM@Z @ 0x180112EE4 (-RecentColorPaletteInvoked_@ThemeSettingsTelemetry@@QEAAXJAEBU_GUID@@IIKKHMM@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180146108 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z @ 0x180149688 (--$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@-$CSingletonHelper@W4ColorNotification@P.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180149AFC (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x18014A0AC (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x18014B7E4 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::SetValue(
        struct _GUID *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  bool v3; // r14
  unsigned int v4; // r15d
  unsigned int v5; // ebx
  __int64 v6; // rdx
  SystemSettings::Personalization::ColorSingleton *v7; // rcx
  _DWORD *v8; // rcx
  unsigned int v9; // esi
  SystemSettings::Personalization::ColorSetting_RecentColors *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  int v14; // edi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v15; // r8
  int v16; // r14d
  _DWORD *v17; // rcx
  ThemeSettingsTelemetry *v18; // rcx
  float *v20; // [rsp+20h] [rbp-E0h]
  unsigned int v21; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v22[4]; // [rsp+54h] [rbp-ACh] BYREF
  float v23; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v24; // [rsp+5Ch] [rbp-A4h] BYREF
  float *v25; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[16]; // [rsp+68h] [rbp-98h] BYREF
  struct _GUID v27; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v28[40]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v3 = 0;
  v4 = -1;
  *(float *)&v21 = NAN;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 88LL))(
         a2,
         &v24);
  if ( (v5 & 0x80000000) == 0 )
  {
    if ( v24 == -1 )
    {
      v5 = -2147418113;
      v6 = 230LL;
      goto LABEL_3;
    }
    PersonalizeSettingsTelemetry::ColorSetValue::Start<>((PersonalizeSettingsTelemetry::ColorSetValue *)v28);
    SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v7);
    v8 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
    if ( v8 && *v8 )
    {
      v3 = (int)SystemSettings::Personalization::ColorSetting_RecentColors::GetCurrentIndex(
                  (SystemSettings::Personalization::ColorSetting_RecentColors *)this,
                  (int *)&v21) >= 0;
      v4 = v21;
    }
    v21 = *(&this[15].Data1 + (int)v24);
    v9 = v21;
    PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v28, (int *)&v21);
    PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v28, (int *)&v21);
    this[18].Data4[0] = SystemSettings::Personalization::ColorSetting_RecentColors::IsSuggestedColor(v10, v9);
    SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 1;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)qword_1803354A8 + 72LL))(
            qword_1803354A8,
            3LL,
            v22);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x102,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)(unsigned int)v11);
LABEL_20:
      v28[0] = &PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v28);
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v28);
      return v5;
    }
    v13 = v22[1] | ((v22[2] | ((v22[3] | (v22[0] << 8)) << 8)) << 8);
    if ( ((v9 ^ v13) & 0xFFFFFF) != 0 )
    {
      LOBYTE(v21) = -1;
      *(_WORD *)((char *)&v21 + 1) = v9;
      HIBYTE(v21) = BYTE2(v9);
      v14 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v12, v21);
      if ( v3 )
      {
        *(float *)&v21 = 0.0;
        v23 = 0.0;
        LODWORD(v25) = 0;
        AccentColorUtils::RGBtoHSL((AccentColorUtils *)v9, (unsigned int)&v21, &v23, (float *)&v25, v20);
        v27 = *SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v26, this + 1, v15);
        v16 = (int)(float)((float)(*(float *)&v21 * 360.0) + 0.5);
        v17 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
        if ( v17 )
        {
          if ( *v17 )
          {
            ThemeSettingsTelemetry::Instance();
            ThemeSettingsTelemetry::RecentColorPaletteInvoked_(
              v18,
              v14,
              &v27,
              v4,
              v24,
              v13,
              v9,
              v16,
              v23,
              *(float *)&v25);
          }
        }
      }
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
          (const char *)(unsigned int)v14);
        v5 = v14;
        goto LABEL_20;
      }
    }
    else
    {
      v23 = 0.0;
      v25 = &v23;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
        &SystemSettings::Personalization::g_ColorSingleton,
        &v25);
    }
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v28,
      0);
    v5 = 0;
    goto LABEL_20;
  }
  v6 = 227LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
    (const char *)v5);
  return v5;
}
