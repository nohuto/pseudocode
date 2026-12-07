/*
 * XREFs of wil_details_FeatureDescriptors_First
 * Callers:
 *     wil_details_ShouldRegisterFeatureStagingChangeNotification
 *     wil_InitializeFeatureStaging
 * Callees:
 *     <none>
 */

int **wil_details_FeatureDescriptors_First()
{
  int **result; // rax

  for ( result = &wil_details_featureDescriptors_a; result < (int **)&wil_details_featureDescriptors_z; ++result )
  {
    if ( *result )
    {
      return result;
    }
  }
  return 0LL;
}
