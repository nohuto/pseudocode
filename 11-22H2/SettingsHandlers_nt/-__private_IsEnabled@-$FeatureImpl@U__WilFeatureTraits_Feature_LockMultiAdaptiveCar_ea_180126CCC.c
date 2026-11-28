/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@QEAA_NXZ @ 0x180126CCC
 * Callers:
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x180123674 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180123D34 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardSta.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180125CF0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r9
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::ReportUsage(a1, v5 & 1, 3u, v3);
  return v2;
}
