/*
 * XREFs of wil_details_FeatureDescriptors_SkipPadding
 * Callers:
 *     wil_details_EvaluateFeatureDependencies
 *     wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers
 *     wil_details_ShouldRegisterFeatureStagingChangeNotification
 *     wil_details_UpdateFeatureConfiguredStates
 *     wil_InitializeFeatureStagingFromBuffers
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall wil_details_FeatureDescriptors_SkipPadding(__int64 (__fastcall **a1)()))()
{
  while ( a1 < &wil_details_featureDescriptors_z )
  {
    if ( *a1 )
    {
      return a1;
    }
    ++a1;
  }
  return 0LL;
}
