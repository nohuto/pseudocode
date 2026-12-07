/*
 * XREFs of wil_details_EvaluateFeatureDependencies
 * Callers:
 *     wil_details_ReevaluateOnFeatureConfigurationChange
 *     wil_InitializeFeatureStaging
 * Callees:
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState
 *     wil_details_FeatureDescriptors_SkipPadding
 */

volatile signed __int32 **wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rdx
  int v1; // r9d
  int v2; // r8d
  int v3; // eax
  int **i; // rcx
  volatile signed __int32 **result; // rax
  volatile signed __int32 **v6; // rbx

  v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
  if ( v0 )
  {
    v1 = 0;
    do
    {
      v2 = **v0;
      if ( (v2 & 0x200) != 0 )
      {
        if ( (v2 & 0x180) != 0 )
        {
          v3 = (**v0 & 0x180) == 256;
        }
        else
        {
          v3 = *((_BYTE *)v0 + 31) != 0;
        }
        _InterlockedXor(*v0, v1 & 0xFFFFFFBF | (v3 << 6) ^ **v0 & 0x40);
      }
      v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(v0 + 7);
    }
    while ( v0 );
  }
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v6 + 7) )
  {
    result = (volatile signed __int32 **)wil_details_FeatureDescriptors_SkipPadding(i);
    v6 = result;
    if ( !result )
    {
      break;
    }
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, (__int64)result);
  }
  return result;
}
