/*
 * XREFs of ?get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180113320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010B490 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentCol.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18014ABEC (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x180220960 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x180220BD0 (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        bool *a2)
{
  bool v3; // bl
  unsigned int v4; // r8d
  int ColorHistory; // edi
  __int64 v6; // rdx
  int v8; // [rsp+48h] [rbp-9h] BYREF
  char v9; // [rsp+4Ch] [rbp-5h]
  int v10[2]; // [rsp+50h] [rbp-1h] BYREF
  signed __int32 v11; // [rsp+58h] [rbp+7h] BYREF
  unsigned int v12[6]; // [rsp+60h] [rbp+Fh] BYREF
  unsigned int v13[8]; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v3 = 0;
  if ( (int)SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, (unsigned __int8 *)a2) >= 0 && *a2 )
  {
    v4 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl & 2) == 0 )
    {
      *(_QWORD *)v10 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetCachedFeatureEnabledState(
                                    &`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
                                    &v11);
      v4 = v10[0];
    }
    v8 = 0;
    v9 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_18033B1E0,
      0x89517Du,
      (v4 >> 8) & 1,
      (v4 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v8,
      1,
      3);
    v10[0] = 5;
    ColorHistory = AccentColors::GetColorHistory(v10, v12);
    if ( ColorHistory < 0 )
    {
      v6 = 69LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)(unsigned int)ColorHistory);
      return (unsigned int)ColorHistory;
    }
    v8 = 8;
    ColorHistory = OEMAccentColors::GetColorChoices(&v8, v13);
    if ( ColorHistory < 0 )
    {
      v6 = 73LL;
      goto LABEL_7;
    }
    v3 = v8 + v10[0] > 0;
  }
  *a2 = v3;
  return 0LL;
}
