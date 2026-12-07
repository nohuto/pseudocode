/*
 * XREFs of wil_InitializeFeatureStaging
 * Callers:
 *     DriverEntry
 * Callees:
 *     wil_details_EvaluateFeatureDependencies
 *     wil_details_FeatureDescriptors_SkipPadding
 *     wil_details_PopulateInitialConfiguredFeatureStates
 *     wil_details_RegisterFeatureUsageProvider
 */

__int64 __fastcall wil_InitializeFeatureStaging()
{
  int v0; // ebx
  const wil_details_FeatureDescriptor *i; // rcx
  const wil_details_FeatureDescriptor *v2; // rax
  __int64 result; // rax
  unsigned __int64 initialChangeStamp; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized )
  {
    return 0LL;
  }
  g_wil_details_isFeatureStagingInitialized = 1;
  initialChangeStamp = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = wil_details_featureDescriptors_a; ; i = v2 + 1 )
  {
    v2 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( !v2 )
    {
      break;
    }
    if ( !v2->isAlwaysDisabled && !v2->isAlwaysEnabled && !v2->changeTime )
    {
      if ( RtlRegisterFeatureConfigurationChangeNotification(
             (PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK)wil_details_ReevaluateOnFeatureConfigurationChange,
             0LL,
             &initialChangeStamp,
             &g_wil_details_featureChangeNotification) )
      {
        g_wil_details_featureChangeNotification = 0LL;
      }
      else
      {
        v0 = 1;
      }
      break;
    }
  }
  result = wil_details_RegisterFeatureUsageProvider();
  if ( !(_DWORD)result )
  {
    return 0LL;
  }
  if ( v0 )
  {
    return 0LL;
  }
  return result;
}
