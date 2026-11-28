/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FilteringAppsForCopilotHWKey@@@details@wil@@QEAA_NXZ @ 0x18016E64C
 * Callers:
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ @ 0x18016C784 (-SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA-AV-$ve.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FilteringAppsForCopilotHWKey@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180165018 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FilteringAppsF.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FilteringAppsForCopilotHWKey@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18016C578 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FilteringAppsForCopilotHWKey@@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FilteringAppsForCopilotHWKey>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FilteringAppsForCopilotHWKey>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FilteringAppsForCopilotHWKey>::ReportUsage(
    a1,
    v6 & 1,
    v3,
    v4);
  return v2;
}
