/*
 * XREFs of ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z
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
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::SetValue(
        struct _GUID *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  bool v3; // r14
  int v4; // ebx
  __int64 v5; // rdx
  SystemSettings::Personalization::ColorSingleton *v7; // rcx
  int v8; // ebx
  unsigned int v9; // esi
  SystemSettings::Personalization::ColorSetting_RecentColors *v10; // rcx
  __int64 v11; // rcx
  int Color; // eax
  unsigned int v13; // edi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v14; // r8
  unsigned int v15; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[4]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v17; // [rsp+58h] [rbp-A8h] BYREF
  int v18; // [rsp+5Ch] [rbp-A4h] BYREF
  int v19; // [rsp+60h] [rbp-A0h] BYREF
  float v20; // [rsp+64h] [rbp-9Ch] BYREF
  float v21; // [rsp+68h] [rbp-98h] BYREF
  int v22; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int *v23; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[16]; // [rsp+78h] [rbp-88h] BYREF
  struct _GUID v25; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 *v26[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v3 = 0;
  v22 = -1;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v18);
  if ( v4 < 0 )
  {
    v5 = 227LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v18 == -1 )
  {
    v4 = -2147418113;
    v5 = 230LL;
    goto LABEL_3;
  }
  PersonalizeSettingsTelemetry::ColorSetValue::Start<>((PersonalizeSettingsTelemetry::ColorSetValue *)v26);
  SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v7);
  v8 = 1;
  if ( ThemeSettingsTelemetry::IsEnabled() )
  {
    v3 = (int)SystemSettings::Personalization::ColorSetting_RecentColors::GetCurrentIndex(
                (SystemSettings::Personalization::ColorSetting_RecentColors *)this,
                &v22) >= 0;
  }
  v17 = *(&this[15].Data1 + v18);
  v9 = v17;
  PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v26, (int *)&v17);
  PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v26, (int *)&v17);
  this[18].Data4[0] = SystemSettings::Personalization::ColorSetting_RecentColors::IsSuggestedColor(v10, v9);
  SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 1;
  Color = SystemSettings::Personalization::ColorSingleton::GetColor(v11, 3LL, (__int64)v16);
  v13 = Color;
  if ( Color >= 0 )
  {
    LODWORD(v23) = v16[1] | ((v16[2] | ((v16[3] | (v16[0] << 8)) << 8)) << 8);
    if ( ((v9 ^ (unsigned int)v23) & 0xFFFFFF) != 0 )
    {
      LOBYTE(v15) = -1;
      *(_WORD *)((char *)&v15 + 1) = v9;
      HIBYTE(v15) = BYTE2(v9);
      v8 = SystemSettings::Personalization::ColorSingleton::SetAccentColor();
      v19 = v8;
      if ( v3 )
      {
        *(float *)&v15 = 0.0;
        v21 = 0.0;
        v20 = 0.0;
        AccentColorUtils::RGBtoHSL((AccentColorUtils *)v9, (__int64)&v15, &v21, &v20);
        v25 = *SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v24, this + 1, v14);
        v15 = (int)(float)((float)(*(float *)&v15 * 360.0) + 0.5);
        ThemeSettingsTelemetry::RecentColorPaletteInvoked<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
          &v19,
          &v25,
          &v22,
          (unsigned int *)&v18,
          (unsigned int *)&v23,
          &v17,
          (int *)&v15,
          &v21,
          &v20);
      }
    }
    else
    {
      v19 = 0;
      v23 = (unsigned int *)&v19;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
        (__int64)&SystemSettings::Personalization::g_ColorSingleton,
        &v23);
    }
    if ( v8 >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v26,
        0);
      v13 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        285LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)(unsigned int)v8);
      v13 = v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      258LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)Color);
  }
  PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue(v26);
  return v13;
}
