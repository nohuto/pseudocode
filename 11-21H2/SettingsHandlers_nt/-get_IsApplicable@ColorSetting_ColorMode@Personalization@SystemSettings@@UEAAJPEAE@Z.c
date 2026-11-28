/*
 * XREFs of ?get_IsApplicable@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180112100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010B610 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@detai.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18014ABEC (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        unsigned __int8 *a2)
{
  int IsEnabled; // eax
  unsigned int v4; // edi
  unsigned int v6; // r8d
  unsigned __int8 v7; // di
  signed __int32 v8[6]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v10; // [rsp+70h] [rbp+18h] BYREF
  char v11; // [rsp+74h] [rbp+1Ch]
  __int64 v12; // [rsp+78h] [rbp+20h]

  IsEnabled = SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, a2);
  v4 = IsEnabled;
  if ( IsEnabled >= 0 )
  {
    if ( *a2 )
    {
      v6 = `wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v12 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
                           v8);
        v6 = v12;
      }
      v7 = 1;
      v10 = 1;
      v11 = 3;
      wil::details::ReportUsageToService(
        (__int64)&unk_18033B1D0,
        0x1191BDDu,
        (v6 >> 8) & 1,
        (v6 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v10,
        1,
        3);
    }
    else
    {
      v7 = 0;
    }
    *a2 = v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x179,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)IsEnabled);
    return v4;
  }
}
