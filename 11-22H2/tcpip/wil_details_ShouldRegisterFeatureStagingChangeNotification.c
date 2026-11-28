/*
 * XREFs of wil_details_ShouldRegisterFeatureStagingChangeNotification @ 0x1C024702C
 * Callers:
 *     wil_InitializeFeatureStaging @ 0x1C027D1B8 (wil_InitializeFeatureStaging.c)
 * Callees:
 *     wil_details_FeatureDescriptors_First @ 0x1C0087B24 (wil_details_FeatureDescriptors_First.c)
 */

__int64 wil_details_ShouldRegisterFeatureStagingChangeNotification()
{
  int **v0; // rax

  v0 = wil_details_FeatureDescriptors_First();
  if ( !v0 )
    return 0LL;
LABEL_2:
  if ( *((_BYTE *)v0 + 29) || *((_BYTE *)v0 + 30) || *((_BYTE *)v0 + 28) )
  {
    for ( v0 += 7; v0 < (int **)&wil_details_featureDescriptors_z; ++v0 )
    {
      if ( *v0 )
      {
        if ( v0 )
          goto LABEL_2;
        return 0LL;
      }
    }
    return 0LL;
  }
  return 1LL;
}
