/*
 * XREFs of wil_details_FeatureDescriptors_First @ 0x1C002926C
 * Callers:
 *     wil_details_ShouldRegisterFeatureStagingChangeNotification @ 0x1C00C99AC (wil_details_ShouldRegisterFeatureStagingChangeNotification.c)
 *     wil_InitializeFeatureStaging @ 0x1C02B5A44 (wil_InitializeFeatureStaging.c)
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
