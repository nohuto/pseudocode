/*
 * XREFs of wil_details_EvaluateFeatureDependencies
 * Callers:
 *     wil_details_ReevaluateOnFeatureConfigurationChange
 *     wil_InitializeFeatureStaging
 * Callees:
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState
 *     wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates
 *     wil_details_FeatureDescriptors_SkipPadding
 */

volatile signed __int32 **wil_details_EvaluateFeatureDependencies()
{
  int **i; // rcx
  volatile signed __int32 **result; // rax
  volatile signed __int32 **v2; // rbx

  wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates();
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v2 + 7) )
  {
    result = (volatile signed __int32 **)wil_details_FeatureDescriptors_SkipPadding(i);
    v2 = result;
    if ( !result )
    {
      break;
    }
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, (__int64)result);
  }
  return result;
}
