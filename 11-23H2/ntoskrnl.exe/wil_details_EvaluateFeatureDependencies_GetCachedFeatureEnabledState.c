/*
 * XREFs of wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState
 * Callers:
 *     wil_details_EvaluateFeatureDependencies
 *     wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState
 *     wil_InitializeFeatureStagingFromBuffers
 * Callees:
 *     wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState
 */

__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
  {
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  }
  else
  {
    return *(unsigned int *)a1;
  }
}
