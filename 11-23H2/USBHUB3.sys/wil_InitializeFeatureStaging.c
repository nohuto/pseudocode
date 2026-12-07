/*
 * XREFs of wil_InitializeFeatureStaging
 * Callers:
 *     DriverEntry
 * Callees:
 *     wil_details_EvaluateFeatureDependencies
 *     wil_details_PopulateInitialConfiguredFeatureStates
 */

__int64 wil_InitializeFeatureStaging()
{
  unsigned int v0; // ebx
  _UNKNOWN **i; // rax
  unsigned __int32 v2; // eax
  ULONGLONG ObservedChangeStamp; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized )
  {
    return 0LL;
  }
  g_wil_details_isFeatureStagingInitialized = 1;
  ObservedChangeStamp = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = &wil_details_featureDescriptors_a; i < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++i )
  {
    if ( *i )
    {
LABEL_7:
      if ( i )
      {
        if ( *((_BYTE *)i + 29) || *((_BYTE *)i + 30) || *((_BYTE *)i + 28) )
        {
          for ( i += 7; i < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++i )
          {
            if ( *i )
            {
              goto LABEL_7;
            }
          }
        }
        else
        {
          v2 = RtlRegisterFeatureConfigurationChangeNotification(
                 wil_details_ReevaluateOnFeatureConfigurationChange,
                 0LL,
                 &ObservedChangeStamp,
                 &g_wil_details_featureChangeNotification);
          if ( !v2 )
          {
            return 0LL;
          }
          g_wil_details_featureChangeNotification = 0LL;
          return v2;
        }
      }
      return v0;
    }
  }
  return v0;
}
