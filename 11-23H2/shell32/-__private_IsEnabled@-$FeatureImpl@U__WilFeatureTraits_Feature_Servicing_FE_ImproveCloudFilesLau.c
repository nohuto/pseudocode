/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_ImproveCloudFilesLaunchPerf@@@details@wil@@QEAA_NXZ @ 0x1801381DC
 * Callers:
 *     _lambda_81e0bf097adecc523a638eed3673b419_::operator() @ 0x180136B4C (_lambda_81e0bf097adecc523a638eed3673b419_--operator().c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_ImproveCloudFilesLaunchPerf@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801377BC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_ImproveClou.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_ImproveCloudFilesLaunchPerf@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180137BC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_ImproveCloudFilesLaunchPerf@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FE_ImproveCloudFilesLaunchPerf>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FE_ImproveCloudFilesLaunchPerf>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FE_ImproveCloudFilesLaunchPerf>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
