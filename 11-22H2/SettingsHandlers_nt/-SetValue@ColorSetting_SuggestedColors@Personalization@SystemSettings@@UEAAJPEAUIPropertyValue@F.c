/*
 * XREFs of ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18011F9F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x18010C5C4 (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180111088 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x180118ACC (--$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEA.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180118CF0 (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180118F40 (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180119FA8 (--$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18011A9CC (--1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x18011C608 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAK@Z @ 0x18011DB84 (-GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJP.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011F034 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180185B3C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180188F1C (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x180189294 (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x18018A648 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x18024C3D8 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x18024C590 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v11; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v12; // r8
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  float *v19; // [rsp+20h] [rbp-E0h]
  unsigned int v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+54h] [rbp-ACh] BYREF
  int v22; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v23; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-A0h] BYREF
  float v25; // [rsp+64h] [rbp-9Ch] BYREF
  float v26; // [rsp+68h] [rbp-98h] BYREF
  int v27; // [rsp+6Ch] [rbp-94h] BYREF
  struct _GUID v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29[40]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v30[8]; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v31[48]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  PersonalizeSettingsTelemetry::ColorSetValue::Start<>((PersonalizeSettingsTelemetry::ColorSetValue *)v29);
  v4 = 0;
  v22 = -1;
  v23 = 0;
  ColorChoicesSortedForUI = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 88LL))(
                              a2,
                              &v27);
  v6 = ColorChoicesSortedForUI;
  if ( ColorChoicesSortedForUI >= 0 )
  {
    v21 = 48;
    ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI(&v21, v31);
    v6 = ColorChoicesSortedForUI;
    if ( ColorChoicesSortedForUI >= 0 )
    {
      SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v8);
      SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 0;
      if ( ThemeSettingsTelemetry::IsEnabled() )
        v4 = (int)SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(v9, &v22, &v23) >= 0;
      if ( v27 >= v21 )
      {
        v22 = 8;
        v24 = 0;
        SystemSettings::Personalization::ColorSetting_SuggestedColors::GetSpecialColorFromRegistry(v9, (BYTE *)&v24);
        ColorChoicesSortedForUI = OEMAccentColors::GetColorChoices(&v22, v30);
        v6 = ColorChoicesSortedForUI;
        if ( ColorChoicesSortedForUI < 0 )
        {
          v7 = 1139LL;
          goto LABEL_15;
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
          1u,
          v14,
          v15);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
          1u,
          v17,
          v18);
        v6 = -2147418113;
        v7 = 1157LL;
      }
      else
      {
        v21 = v31[v27];
        v10 = v21;
        PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v29, &v21);
        PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v29, &v21);
        LOBYTE(v20) = -1;
        *(_WORD *)((char *)&v20 + 1) = v10;
        HIBYTE(v20) = BYTE2(v10);
        v6 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v11, v20);
        v24 = v6;
        if ( v4 )
        {
          *(float *)&v20 = 0.0;
          v26 = 0.0;
          v25 = 0.0;
          AccentColorUtils::RGBtoHSL((AccentColorUtils *)v10, (unsigned int)&v20, &v26, &v25, v19);
          v28 = *SystemSettings::Personalization::GetPageSessionId(
                   (SystemSettings::Personalization *)v30,
                   (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                   v12);
          v20 = (int)(float)((float)(*(float *)&v20 * 360.0) + 0.5);
          ThemeSettingsTelemetry::AccentColorChanged<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
            (int *)&v24,
            &v28,
            (unsigned int *)&v22,
            (unsigned int *)&v27,
            &v23,
            (unsigned int *)&v21,
            (int *)&v20,
            &v26,
            &v25);
        }
        if ( (v6 & 0x80000000) == 0 )
        {
          wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v29,
            0);
          PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue((PersonalizeSettingsTelemetry::ColorSetValue *)v29);
          return 0LL;
        }
        v7 = 1175LL;
      }
      v16 = v6;
      goto LABEL_18;
    }
    v7 = 1107LL;
  }
  else
  {
    v7 = 1099LL;
  }
LABEL_15:
  v16 = (unsigned int)ColorChoicesSortedForUI;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)v16);
  PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue((PersonalizeSettingsTelemetry::ColorSetValue *)v29);
  return v6;
}
