/*
 * XREFs of ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z @ 0x18010B8AC
 * Callers:
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x18010B790 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010B490 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentCol.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x180220B30 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetIndexFromColor(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        int a2)
{
  int v3; // ecx
  unsigned int *v4; // rdx
  int v5; // ebx
  unsigned int v6; // r8d
  int v8; // [rsp+40h] [rbp-F8h] BYREF
  char v9; // [rsp+44h] [rbp-F4h]
  __int64 v10; // [rsp+48h] [rbp-F0h]
  signed __int32 v11[4]; // [rsp+50h] [rbp-E8h] BYREF
  unsigned int v12[48]; // [rsp+60h] [rbp-D8h] BYREF

  v8 = 48;
  if ( (int)AccentColors::GetColorChoicesSortedForUI(&v8, v12) < 0 || (v3 = 0, v8 <= 0) )
  {
LABEL_6:
    v6 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v10 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
                         v11);
      v6 = v10;
    }
    v8 = 0;
    v9 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_18033B1E0,
      0x89517Du,
      (v6 >> 8) & 1,
      (v6 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v8,
      1,
      3);
    return 0xFFFFFFFFLL;
  }
  else
  {
    v4 = v12;
    v5 = a2 & 0xFFFFFF;
    while ( v5 != (*v4 & 0xFFFFFF) )
    {
      ++v3;
      ++v4;
      if ( v3 >= v8 )
        goto LABEL_6;
    }
    return (unsigned int)v3;
  }
}
