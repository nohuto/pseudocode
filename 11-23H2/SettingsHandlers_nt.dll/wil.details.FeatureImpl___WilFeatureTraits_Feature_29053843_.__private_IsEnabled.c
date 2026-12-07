/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_29053843@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ??$GetSettingImpl@$0CDJ@@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@AEAY0CDJ@$$CBUSettingPluginRegistrationData@12@PEAPEAUISettingItem@12@@Z
 *     ?FindPluginRegistrationData@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@_KPEBUSettingPluginRegistrationData@23@PEAPEBUSettingDBItem@23@@Z
 *     GetSetting
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_29053843@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_29053843@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_29053843>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_29053843>::GetCachedFeatureEnabledState(a1, &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_29053843>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
