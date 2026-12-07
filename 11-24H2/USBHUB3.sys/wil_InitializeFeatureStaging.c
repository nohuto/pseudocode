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
  int v0; // edi
  _QWORD *v1; // rbx
  _UNKNOWN **v2; // rax
  __int64 result; // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-10h]
  int v6; // [rsp+3Ch] [rbp-Ch]
  ULONGLONG ObservedChangeStamp; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized )
  {
    return 0LL;
  }
  g_wil_details_isFeatureStagingInitialized = 1;
  ObservedChangeStamp = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  v1 = &wil_details_featureDescriptors_a;
  v2 = &wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (_UNKNOWN **)&wil_details_featureDescriptors_z )
  {
    while ( !*v2 )
    {
      if ( ++v2 >= (_UNKNOWN **)&wil_details_featureDescriptors_z )
      {
        goto LABEL_19;
      }
    }
LABEL_14:
    if ( v2 )
    {
      if ( *((_BYTE *)v2 + 29) || *((_BYTE *)v2 + 30) || *((_BYTE *)v2 + 28) )
      {
        for ( v2 += 7; v2 < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++v2 )
        {
          if ( *v2 )
          {
            goto LABEL_14;
          }
        }
      }
      else if ( RtlRegisterFeatureConfigurationChangeNotification(
                  wil_details_ReevaluateOnFeatureConfigurationChange,
                  0LL,
                  &ObservedChangeStamp,
                  &g_wil_details_featureChangeNotification) )
      {
        g_wil_details_featureChangeNotification = 0LL;
      }
      else
      {
        v0 = 1;
      }
    }
  }
LABEL_19:
  v6 = 0;
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  while ( v1 < (_QWORD *)&wil_details_featureDescriptors_z )
  {
    if ( *v1 )
    {
      goto LABEL_24;
    }
    ++v1;
  }
  v1 = 0LL;
LABEL_24:
  v4[0] = v1;
  v4[1] = &wil_details_featureDescriptors_z;
  v4[2] = 0LL;
  v5 = 1;
  result = RtlRegisterFeatureUsageProvider(
             (__int64)wil_details_OnFeatureUsageProviderFlushNotification,
             (__int64)v4,
             (__int64)&g_wil_details_featureUsageProvider);
  if ( !(_DWORD)result )
  {
    return 0LL;
  }
  g_wil_details_featureUsageProvider = 0LL;
  if ( v0 )
  {
    return 0LL;
  }
  return result;
}
