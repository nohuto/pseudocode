/*
 * XREFs of wil_InitializeFeatureStaging
 * Callers:
 *     DriverEntry
 * Callees:
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState
 *     wil_details_FeatureDescriptors_SkipPadding
 *     wil_details_PopulateInitialConfiguredFeatureStates
 *     wil_details_ShouldRegisterFeatureStagingChangeNotification
 */

__int64 wil_InitializeFeatureStaging()
{
  unsigned int v0; // ebx
  int **v1; // rdx
  int v2; // r9d
  int v3; // ecx
  int v4; // eax
  int **i; // rcx
  volatile signed __int32 **v6; // rax
  volatile signed __int32 **v7; // rdi
  unsigned __int32 v8; // eax
  ULONGLONG ObservedChangeStamp; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  if ( !g_wil_details_isFeatureStagingInitialized )
  {
    g_wil_details_isFeatureStagingInitialized = 1;
    ObservedChangeStamp = RtlQueryFeatureConfigurationChangeStamp();
    wil_details_PopulateInitialConfiguredFeatureStates();
    v1 = (int **)wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
    if ( v1 )
    {
      v2 = 0;
      do
      {
        v3 = **v1;
        if ( (v3 & 0x200) != 0 )
        {
          v4 = 0;
          if ( (v3 & 0x180) != 0 )
          {
            LOBYTE(v4) = (**v1 & 0x180) == 256;
          }
          else
          {
            LOBYTE(v4) = *((_BYTE *)v1 + 31) != 0;
          }
          _InterlockedXor(*v1, v2 & 0xFFFFFFBF | (v4 << 6) ^ **v1 & 0x40);
        }
        v1 = (int **)wil_details_FeatureDescriptors_SkipPadding(v1 + 7);
      }
      while ( v1 );
    }
    for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v7 + 7) )
    {
      v6 = (volatile signed __int32 **)wil_details_FeatureDescriptors_SkipPadding(i);
      v7 = v6;
      if ( !v6 )
      {
        break;
      }
      wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*v6, (__int64)v6);
    }
    if ( !(unsigned int)wil_details_ShouldRegisterFeatureStagingChangeNotification() )
    {
      return v0;
    }
    v8 = RtlRegisterFeatureConfigurationChangeNotification(
           (PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK)wil_details_ReevaluateOnFeatureConfigurationChange,
           0LL,
           &ObservedChangeStamp,
           &g_wil_details_featureChangeNotification);
    if ( v8 )
    {
      g_wil_details_featureChangeNotification = 0LL;
      return v8;
    }
  }
  return 0LL;
}
