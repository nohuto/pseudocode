/*
 * XREFs of wil_InitializeFeatureStaging @ 0x1C02B5A44
 * Callers:
 *     DriverEntry @ 0x1C02B5B84 (DriverEntry.c)
 * Callees:
 *     wil_details_FeatureDescriptors_First @ 0x1C002926C (wil_details_FeatureDescriptors_First.c)
 *     wil_details_ShouldRegisterFeatureStagingChangeNotification @ 0x1C00C99AC (wil_details_ShouldRegisterFeatureStagingChangeNotification.c)
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState @ 0x1C024FDB4 (wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x1C02B5924 (wil_details_PopulateInitialConfiguredFeatureStates.c)
 */

__int64 wil_InitializeFeatureStaging()
{
  unsigned int v0; // ebx
  int **v1; // rdx
  unsigned int v2; // r9d
  int v3; // ecx
  int v4; // eax
  int **v5; // rdi
  unsigned __int32 v6; // eax
  ULONGLONG ObservedChangeStamp; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  if ( !g_wil_details_isFeatureStagingInitialized )
  {
    g_wil_details_isFeatureStagingInitialized = 1;
    ObservedChangeStamp = RtlQueryFeatureConfigurationChangeStamp();
    wil_details_PopulateInitialConfiguredFeatureStates();
    v1 = wil_details_FeatureDescriptors_First();
    if ( v1 )
    {
      v2 = 0;
LABEL_4:
      v3 = **v1;
      if ( (v3 & 0x200) != 0 )
      {
        v4 = 0;
        if ( (v3 & 0x180) != 0 )
          LOBYTE(v4) = (**v1 & 0x180) == 256;
        else
          LOBYTE(v4) = *((_BYTE *)v1 + 31) != 0;
        v2 = v2 & 0xFFFFFFBF | (v4 << 6) ^ **v1 & 0x40;
        _InterlockedXor(*v1, v2);
      }
      for ( v1 += 7; v1 < (int **)&wil_details_featureDescriptors_z; ++v1 )
      {
        if ( *v1 )
        {
          if ( v1 )
            goto LABEL_4;
          break;
        }
      }
    }
    v5 = wil_details_FeatureDescriptors_First();
    if ( v5 )
    {
LABEL_15:
      wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState((unsigned int *)*v5, (__int64)v5);
      for ( v5 += 7; v5 < (int **)&wil_details_featureDescriptors_z; ++v5 )
      {
        if ( *v5 )
        {
          if ( v5 )
            goto LABEL_15;
          break;
        }
      }
    }
    if ( !(unsigned int)wil_details_ShouldRegisterFeatureStagingChangeNotification() )
      return v0;
    v6 = RtlRegisterFeatureConfigurationChangeNotification(
           (PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK)wil_details_ReevaluateOnFeatureConfigurationChange,
           0LL,
           &ObservedChangeStamp,
           &g_wil_details_featureChangeNotification);
    if ( v6 )
    {
      g_wil_details_featureChangeNotification = 0LL;
      return v6;
    }
  }
  return 0LL;
}
