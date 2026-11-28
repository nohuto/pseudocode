/*
 * XREFs of wil_details_EvaluateFeatureDependencies @ 0x1C024FCBC
 * Callers:
 *     wil_details_ReevaluateOnFeatureConfigurationChange @ 0x1C00C9990 (wil_details_ReevaluateOnFeatureConfigurationChange.c)
 * Callees:
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState @ 0x1C024FDB4 (wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState.c)
 */

void wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rbx
  volatile signed __int32 **v1; // rcx
  unsigned int v2; // r9d
  volatile signed __int32 v3; // edx
  int v4; // eax

  v0 = &wil_details_featureDescriptors_a;
  v1 = (volatile signed __int32 **)&wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (int **)&wil_details_featureDescriptors_z )
  {
    while ( !*v1 )
    {
      if ( ++v1 >= (volatile signed __int32 **)&wil_details_featureDescriptors_z )
        goto LABEL_21;
    }
    if ( !v1 )
      goto LABEL_21;
    v2 = 0;
    do
    {
      v3 = **v1;
      if ( (v3 & 0x200) != 0 )
      {
        if ( (v3 & 0x180) != 0 )
          v4 = (**v1 & 0x180) == 256;
        else
          v4 = *((_BYTE *)v1 + 31) != 0;
        v2 = v2 & 0xFFFFFFBF | (v4 << 6) ^ **v1 & 0x40;
        _InterlockedXor(*v1, v2);
      }
      for ( v1 += 7; ; ++v1 )
      {
        if ( v1 >= (volatile signed __int32 **)&wil_details_featureDescriptors_z )
          goto LABEL_21;
        if ( *v1 )
          break;
      }
    }
    while ( v1 );
LABEL_21:
    while ( v0 < (int **)&wil_details_featureDescriptors_z )
    {
      if ( *v0 )
      {
LABEL_28:
        if ( v0 )
        {
          wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*v0, v0);
          for ( v0 += 7; v0 < (int **)&wil_details_featureDescriptors_z; ++v0 )
          {
            if ( *v0 )
              goto LABEL_28;
          }
        }
        return;
      }
      ++v0;
    }
  }
}
