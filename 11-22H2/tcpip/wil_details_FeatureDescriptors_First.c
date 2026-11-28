/*
 * XREFs of wil_details_FeatureDescriptors_First @ 0x1C0087B24
 * Callers:
 *     wil_details_ShouldRegisterFeatureStagingChangeNotification @ 0x1C024702C (wil_details_ShouldRegisterFeatureStagingChangeNotification.c)
 *     wil_InitializeFeatureStaging @ 0x1C027D1B8 (wil_InitializeFeatureStaging.c)
 * Callees:
 *     <none>
 */

int **wil_details_FeatureDescriptors_First()
{
  int **result; // rax

  for ( result = &wil_details_featureDescriptors_a; result < (int **)&wil_details_featureDescriptors_z; ++result )
  {
    if ( *result )
      return result;
  }
  return 0LL;
}
