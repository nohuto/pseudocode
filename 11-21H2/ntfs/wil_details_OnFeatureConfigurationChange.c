/*
 * XREFs of wil_details_OnFeatureConfigurationChange @ 0x1C0246BA0
 * Callers:
 *     <none>
 * Callees:
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState @ 0x1C0246AB0 (wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x1C0246C98 (wil_details_UpdateFeatureConfiguredStates.c)
 */

void __fastcall wil_details_OnFeatureConfigurationChange(PVOID a1)
{
  unsigned int **v1; // rbx
  volatile signed __int32 **v2; // rcx
  volatile signed __int32 *v3; // rax
  unsigned int v4; // r9d
  volatile signed __int32 v5; // edx
  BOOL v6; // eax
  unsigned int *v7; // rax

  wil_details_UpdateFeatureConfiguredStates(a1);
  v1 = (unsigned int **)&wil_details_featureDescriptors_a;
  v2 = (volatile signed __int32 **)&wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (_UNKNOWN **)&wil_details_featureDescriptors_z )
  {
    while ( 1 )
    {
      v3 = *v2;
      if ( *v2 )
        break;
      if ( ++v2 >= (volatile signed __int32 **)&wil_details_featureDescriptors_z )
        goto LABEL_21;
    }
    if ( !v2 )
      goto LABEL_21;
    v4 = 0;
    do
    {
      v5 = *v3;
      if ( (*v3 & 0x80u) != 0 )
      {
        if ( (v5 & 0x60) != 0 )
          v6 = (*v3 & 0x60) == 64;
        else
          v6 = *((_BYTE *)v2 + 23) != 0;
        v4 = v4 & 0xFFFFFFEF | (16 * v6) ^ v5 & 0x10;
        _InterlockedXor(*v2, v4);
      }
      for ( v2 += 6; ; ++v2 )
      {
        if ( v2 >= (volatile signed __int32 **)&wil_details_featureDescriptors_z )
          goto LABEL_21;
        v3 = *v2;
        if ( *v2 )
          break;
      }
    }
    while ( v2 );
LABEL_21:
    while ( v1 < (unsigned int **)&wil_details_featureDescriptors_z )
    {
      v7 = *v1;
      if ( *v1 )
      {
LABEL_28:
        if ( v1 )
        {
          wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(v7, (__int64)v1);
          for ( v1 += 6; v1 < (unsigned int **)&wil_details_featureDescriptors_z; ++v1 )
          {
            v7 = *v1;
            if ( *v1 )
              goto LABEL_28;
          }
        }
        return;
      }
      ++v1;
    }
  }
}
