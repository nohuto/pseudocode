/*
 * XREFs of ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z
 *     ??$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z
 *     ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ
 *     ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 *     ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z
 *     ?IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::SetValue(
        struct _GUID *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  bool v3; // si
  int v4; // ebx
  __int64 v5; // rdx
  SystemSettings::Personalization::ColorSingleton *v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // edi
  SystemSettings::Personalization::ColorSetting_RecentColors *v9; // rcx
  __int64 v10; // rcx
  int Color; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v14; // r8
  unsigned int v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  int v18; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v19; // [rsp+5Ch] [rbp-A4h] BYREF
  int v20; // [rsp+60h] [rbp-A0h] BYREF
  float v21; // [rsp+64h] [rbp-9Ch] BYREF
  float v22; // [rsp+68h] [rbp-98h] BYREF
  int v23; // [rsp+6Ch] [rbp-94h] BYREF
  int v24[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v25[16]; // [rsp+78h] [rbp-88h] BYREF
  struct _GUID v26; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 *v27[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v3 = 0;
  v23 = -1;
  v18 = 0;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v18);
  if ( v4 >= 0 )
  {
    if ( v18 == -1 )
    {
      v4 = -2147418113;
      v5 = 229LL;
      goto LABEL_3;
    }
    PersonalizeSettingsTelemetry::ColorSetValue::Start<>((PersonalizeSettingsTelemetry::ColorSetValue *)v27);
    SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v6);
    if ( ThemeSettingsTelemetry::IsEnabled(v7) )
    {
      v3 = (int)SystemSettings::Personalization::ColorSetting_RecentColors::GetCurrentIndex(
                  (SystemSettings::Personalization::ColorSetting_RecentColors *)this,
                  &v23) >= 0;
    }
    v19 = *(&this[15].Data1 + v18);
    v8 = v19;
    PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v27, (int *)&v19);
    PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v27, (int *)&v19);
    this[18].Data4[0] = SystemSettings::Personalization::ColorSetting_RecentColors::IsSuggestedColor(v9, v8);
    SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 1;
    v17 = 0;
    Color = SystemSettings::Personalization::ColorSingleton::GetColor(v10, 3LL, (__int64)&v17);
    v4 = Color;
    if ( Color < 0 )
    {
      v12 = (unsigned int)Color;
      v13 = 257LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)v12);
LABEL_18:
      PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue(v27);
      return (unsigned int)v4;
    }
    v24[0] = BYTE1(v17) | ((BYTE2(v17) | ((HIBYTE(v17) | ((unsigned __int8)v17 << 8)) << 8)) << 8);
    if ( ((v8 ^ v24[0]) & 0xFFFFFF) != 0 )
    {
      LOBYTE(v16) = -1;
      *(_WORD *)((char *)&v16 + 1) = v8;
      HIBYTE(v16) = BYTE2(v8);
      v4 = SystemSettings::Personalization::ColorSingleton::SetAccentColor();
      v20 = v4;
      if ( v3 )
      {
        *(float *)&v16 = 0.0;
        v22 = 0.0;
        v21 = 0.0;
        SystemSettings::Personalization::RGBtoHSL((SystemSettings::Personalization *)v8, (__int64)&v16, &v22, &v21);
        v16 = (int)(float)((float)(*(float *)&v16 * 360.0) + 0.5);
        v26 = *SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v25, this + 1, v14);
        ThemeSettingsTelemetry::RecentColorPaletteInvoked<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
          &v20,
          &v26,
          &v23,
          (unsigned int *)&v18,
          (unsigned int *)v24,
          &v19,
          (int *)&v16,
          &v22,
          &v21);
      }
      if ( v4 < 0 )
      {
        v12 = (unsigned int)v4;
        v13 = 284LL;
        goto LABEL_15;
      }
    }
    else
    {
      v20 = 0;
      *(_QWORD *)v24 = &v20;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_ColorSingleton,
        (unsigned int **)v24);
    }
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v27,
      0);
    v4 = 0;
    goto LABEL_18;
  }
  v5 = 226LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
