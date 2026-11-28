/*
 * XREFs of ?get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180122990
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801145EC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPer_ea_1801145EC.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LLR@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180121CBC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LLR@@@details@wil@@AEAA-.c)
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x18014BADC (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::get_IsEnabled(
        SystemSettings::Personalization::CLockScreenPreview *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  unsigned __int8 v4; // bl
  SystemSettings::Personalization *v5; // rcx
  unsigned int v6; // r8d
  signed __int32 v8; // [rsp+48h] [rbp-28h] BYREF
  signed __int32 v9; // [rsp+50h] [rbp-20h] BYREF
  int pvParam; // [rsp+58h] [rbp-18h] BYREF
  __int64 v11; // [rsp+5Ch] [rbp-14h]
  int v12; // [rsp+64h] [rbp-Ch]
  __int64 v13; // [rsp+90h] [rbp+20h] BYREF
  int v14; // [rsp+98h] [rbp+28h] BYREF
  char v15; // [rsp+9Ch] [rbp+2Ch]

  v2 = `wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::GetImpl'::`2'::impl & 2) == 0 )
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::GetImpl'::`2'::impl,
                      &v8);
  v4 = 0;
  LODWORD(v13) = 0;
  BYTE4(v13) = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033B218,
    0x1E4D146u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v13,
    1,
    3);
  if ( !SystemSettings::Personalization::IsChangingLockImageRestricted(v5) )
  {
    pvParam = 16;
    v11 = 0LL;
    v12 = 0;
    if ( !SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) || (v11 & 1) == 0 )
    {
      v6 = `wil::Feature<__WilFeatureTraits_Feature_LLR>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_LLR>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v13 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLR>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_LLR>::GetImpl'::`2'::impl,
                           &v9);
        v6 = v13;
      }
      v14 = 0;
      v15 = 3;
      wil::details::ReportUsageToService(
        (__int64)&unk_180348A58,
        0x1C5C8B4u,
        (v6 >> 8) & 1,
        (v6 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v14,
        1,
        3);
      v4 = 1;
    }
  }
  *a2 = v4;
  return 0LL;
}
