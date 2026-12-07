/*
 * XREFs of ?IsBootToCloudPCSession@@YA_NXZ
 * Callers:
 *     ?IsCloudPCComponentEnabled@@YA_NXZ
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ
 *     ?B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ
 */

bool __fastcall IsBootToCloudPCSession(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EPDA>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_EPDA>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4)
    && B2CIsPhysicalDeviceAccessConfigured() )
  {
    return 0;
  }
  v5 = 0;
  PolicyManager_GetPolicyInt((__int64)L"CloudDesktop", (__int64)L"BootToCloudMode", (__int64)&v5);
  return v5 == 1;
}
