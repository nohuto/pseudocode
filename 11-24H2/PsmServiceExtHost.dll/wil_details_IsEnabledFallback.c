/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_3210713400__private_IsEnabledFallback
 *     Feature_4095108409__private_IsEnabledFallback
 *     Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledFallback
 *     Feature_Arm64XMatching__private_IsEnabledFallback
 *     Feature_CompatMatchingContainment__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922052__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922058__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922060__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922061__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922062__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922063__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922064__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922065__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922067__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922068__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922069__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922070__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922071__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922072__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922073__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922074__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922075__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922076__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922077__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922078__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251948__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251949__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251950__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251951__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251953__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251954__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251957__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251958__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251961__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251962__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251963__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251965__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251967__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251968__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251970__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251972__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251975__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251976__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251979__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251980__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251981__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251982__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251986__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251992__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity64251996__private_IsEnabledFallback
 *     Feature_CrmDeveloperQuietMode__private_IsEnabledFallback
 *     Feature_SdbValidateRootTagsOnOpen__private_IsEnabledFallback
 *     Feature_Servicing_MSRC131691__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  char v6; // di

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
