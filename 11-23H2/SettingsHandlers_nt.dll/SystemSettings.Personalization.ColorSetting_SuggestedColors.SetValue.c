/*
 * XREFs of ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z
 *     ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ
 *     ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z
 *     ?GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAK@Z
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::SetValue(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  bool v4; // di
  int ColorChoicesSortedForUI; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  SystemSettings::Personalization::ColorSingleton *v8; // rcx
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v9; // rcx
  unsigned int v10; // esi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v11; // r8
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  int v20; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v21; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-A0h] BYREF
  float v23; // [rsp+64h] [rbp-9Ch] BYREF
  float v24; // [rsp+68h] [rbp-98h] BYREF
  int v25; // [rsp+6Ch] [rbp-94h] BYREF
  struct _GUID v26; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v27[40]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v28[8]; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v29[48]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  PersonalizeSettingsTelemetry::ColorSetValue::Start<>((PersonalizeSettingsTelemetry::ColorSetValue *)v27);
  v4 = 0;
  v20 = -1;
  v21 = 0;
  ColorChoicesSortedForUI = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 88LL))(
                              a2,
                              &v25);
  v6 = ColorChoicesSortedForUI;
  if ( ColorChoicesSortedForUI >= 0 )
  {
    v19 = 48;
    ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI((unsigned int *)&v19, v29);
    v6 = ColorChoicesSortedForUI;
    if ( ColorChoicesSortedForUI >= 0 )
    {
      SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v8);
      SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 0;
      if ( ThemeSettingsTelemetry::IsEnabled() )
      {
        v4 = (int)SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(v9, &v20, &v21) >= 0;
      }
      if ( v25 >= v19 )
      {
        v20 = 8;
        v22 = 0;
        SystemSettings::Personalization::ColorSetting_SuggestedColors::GetSpecialColorFromRegistry(v9, (BYTE *)&v22);
        ColorChoicesSortedForUI = OEMAccentColors::GetColorChoices(&v20, v28);
        v6 = ColorChoicesSortedForUI;
        if ( ColorChoicesSortedForUI < 0 )
        {
          v7 = 1139LL;
          goto LABEL_15;
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
          1u,
          v13,
          v14);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
          1u,
          v16,
          v17);
        v6 = -2147418113;
        v7 = 1157LL;
      }
      else
      {
        v19 = v29[v25];
        v10 = v19;
        PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v27, &v19);
        PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v27, &v19);
        LOBYTE(v18) = -1;
        *(_WORD *)((char *)&v18 + 1) = v10;
        HIBYTE(v18) = BYTE2(v10);
        v6 = SystemSettings::Personalization::ColorSingleton::SetAccentColor();
        v22 = v6;
        if ( v4 )
        {
          *(float *)&v18 = 0.0;
          v24 = 0.0;
          v23 = 0.0;
          AccentColorUtils::RGBtoHSL((AccentColorUtils *)v10, (__int64)&v18, &v24, &v23);
          v26 = *SystemSettings::Personalization::GetPageSessionId(
                   (SystemSettings::Personalization *)v28,
                   (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                   v11);
          v18 = (int)(float)((float)(*(float *)&v18 * 360.0) + 0.5);
          ThemeSettingsTelemetry::AccentColorChanged<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
            (int *)&v22,
            &v26,
            &v20,
            (unsigned int *)&v25,
            &v21,
            (unsigned int *)&v19,
            (int *)&v18,
            &v24,
            &v23);
        }
        if ( (v6 & 0x80000000) == 0 )
        {
          wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64 *)v27,
            0);
          PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue(v27);
          return 0LL;
        }
        v7 = 1175LL;
      }
      v15 = v6;
      goto LABEL_18;
    }
    v7 = 1107LL;
  }
  else
  {
    v7 = 1099LL;
  }
LABEL_15:
  v15 = (unsigned int)ColorChoicesSortedForUI;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)v15);
  PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue(v27);
  return v6;
}
