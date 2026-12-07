/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BASBF@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ
 *     ?HandlePhysicalDeviceAccess@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 *     ?unsubscribe_from_services@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     _lambda_c27fb3894833df319de68fad3b02a886_$_ResumeCoro$1::operator()
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BASBF@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BASBF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BASBF>::__private_IsEnabled(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v5; // bl
  __int64 v6; // r8
  int *v7; // r9
  signed __int32 v9; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BASBF>::GetCachedFeatureEnabledState(a1, &v9, a3, a4);
  v5 = v9 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BASBF>::ReportUsage(a1, v9 & 1, v6, v7);
  return v5;
}
