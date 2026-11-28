/*
 * XREFs of ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180110410
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F815C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F960C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x1800FC688 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801011A4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180107D9C (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180107FD0 (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180108BA4 (--$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ?AccentColorChanged_@ThemeSettingsTelemetry@@QEAAXJU_GUID@@IIKKHMM@Z @ 0x18010A0AC (-AccentColorChanged_@ThemeSettingsTelemetry@@QEAAXJU_GUID@@IIKKHMM@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010B490 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentCol.c)
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x18010B790 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAK@Z @ 0x18010E0BC (-GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJP.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180146108 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180149AFC (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x18014A0AC (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x18014B7E4 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x180220960 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x180220B30 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::SetValue(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  bool v4; // di
  int v5; // r14d
  unsigned int v6; // r15d
  int ColorChoicesSortedForUI; // eax
  int v8; // ebx
  __int64 v9; // rdx
  SystemSettings::Personalization::ColorSingleton *v10; // rcx
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v14; // r8
  struct _GUID v15; // xmm6
  int v16; // edi
  _DWORD *v17; // rcx
  ThemeSettingsTelemetry *v18; // rcx
  unsigned __int64 v20; // r9
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  float *v23; // [rsp+28h] [rbp-E0h]
  unsigned int v24; // [rsp+58h] [rbp-B0h] BYREF
  int v25; // [rsp+5Ch] [rbp-ACh] BYREF
  char v26; // [rsp+60h] [rbp-A8h]
  int v27; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v28[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h]
  signed __int32 v30[4]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v31[40]; // [rsp+88h] [rbp-80h] BYREF
  struct _GUID v32; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v33[48]; // [rsp+1E8h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  PersonalizeSettingsTelemetry::ColorSetValue::Start<>((PersonalizeSettingsTelemetry::ColorSetValue *)v31);
  v4 = 0;
  v5 = -1;
  v25 = -1;
  v6 = 0;
  v27 = 0;
  ColorChoicesSortedForUI = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 88LL))(
                              a2,
                              &v28[1]);
  v8 = ColorChoicesSortedForUI;
  if ( ColorChoicesSortedForUI >= 0 )
  {
    v24 = 48;
    ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI((int *)&v24, v33);
    v8 = ColorChoicesSortedForUI;
    if ( ColorChoicesSortedForUI >= 0 )
    {
      SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v10);
      SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 0;
      v11 = (SystemSettings::Personalization::ColorSetting_SuggestedColors *)*((_QWORD *)ThemeSettingsTelemetry::Instance()
                                                                             + 1);
      if ( v11 && *(_DWORD *)v11 )
      {
        v4 = (int)SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(
                    v11,
                    &v25,
                    (unsigned int *)&v27) >= 0;
        v5 = v25;
        v6 = v27;
      }
      if ( (int)v28[1] >= (int)v24 )
      {
        v27 = 8;
        *(float *)&v24 = 0.0;
        SystemSettings::Personalization::ColorSetting_SuggestedColors::GetSpecialColorFromRegistry(v11, (BYTE *)&v24);
        ColorChoicesSortedForUI = OEMAccentColors::GetColorChoices(&v27, &v32.Data1);
        v8 = ColorChoicesSortedForUI;
        if ( ColorChoicesSortedForUI < 0 )
        {
          v9 = 1222LL;
          goto LABEL_18;
        }
        v21 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl;
        if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl & 2) == 0 )
        {
          v29 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetCachedFeatureEnabledState(
                             &`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
                             v30);
          v21 = v29;
        }
        v27 = 0;
        LOBYTE(v28[0]) = 3;
        wil::details::ReportUsageToService(
          (__int64)&unk_18033B1E0,
          0x89517Du,
          (v21 >> 8) & 1,
          (v21 >> 9) & 1,
          (const struct FEATURE_LOGGED_TRAITS *)&v27,
          1,
          3);
        v22 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl;
        if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl & 2) == 0 )
        {
          v29 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetCachedFeatureEnabledState(
                             &`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
                             (signed __int32 *)&v32);
          v22 = v29;
        }
        v25 = 0;
        v26 = 3;
        wil::details::ReportUsageToService(
          (__int64)&unk_18033B1E0,
          0x89517Du,
          (v22 >> 8) & 1,
          (v22 >> 9) & 1,
          (const struct FEATURE_LOGGED_TRAITS *)&v25,
          1,
          3);
        v8 = -2147418113;
        v9 = 1240LL;
      }
      else
      {
        v24 = v33[v28[1]];
        v12 = v24;
        PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v31, (int *)&v24);
        PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v31, (int *)&v24);
        LOBYTE(v25) = -1;
        *(_WORD *)((char *)&v25 + 1) = v12;
        HIBYTE(v25) = BYTE2(v12);
        v8 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v13, (unsigned int)v25);
        if ( v4 )
        {
          *(float *)&v24 = 0.0;
          v25 = 0;
          v27 = 0;
          AccentColorUtils::RGBtoHSL((AccentColorUtils *)v12, (unsigned int)&v24, (float *)&v25, (float *)&v27, v23);
          v15 = *SystemSettings::Personalization::GetPageSessionId(
                   (SystemSettings::Personalization *)v30,
                   (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                   v14);
          v16 = (int)(float)((float)(*(float *)&v24 * 360.0) + 0.5);
          v17 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
          if ( v17 )
          {
            if ( *v17 )
            {
              ThemeSettingsTelemetry::Instance();
              v32 = v15;
              ThemeSettingsTelemetry::AccentColorChanged_(
                v18,
                v8,
                &v32,
                v5,
                v28[1],
                v6,
                v12,
                v16,
                *(float *)&v25,
                *(float *)&v27);
            }
          }
        }
        if ( v8 >= 0 )
        {
          wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64)v31,
            0);
          v31[0] = &PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
          wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v31);
          wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v31);
          return 0LL;
        }
        v9 = 1258LL;
      }
      v20 = (unsigned int)v8;
      goto LABEL_25;
    }
    v9 = 1190LL;
  }
  else
  {
    v9 = 1182LL;
  }
LABEL_18:
  v20 = (unsigned int)ColorChoicesSortedForUI;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)v20);
  v31[0] = &PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v31);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v31);
  return (unsigned int)v8;
}
