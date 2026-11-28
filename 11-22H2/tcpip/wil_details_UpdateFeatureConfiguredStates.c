/*
 * XREFs of wil_details_UpdateFeatureConfiguredStates @ 0x1C024A97C
 * Callers:
 *     wil_details_ReevaluateOnFeatureConfigurationChange @ 0x1C0247010 (wil_details_ReevaluateOnFeatureConfigurationChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     wil_details_BuildFeatureStateCacheFromQueryResults @ 0x1C024A70C (wil_details_BuildFeatureStateCacheFromQueryResults.c)
 */

void wil_details_UpdateFeatureConfiguredStates()
{
  int **i; // rbx
  RTL_FEATURE_ID v1; // ecx
  NTSTATUS v2; // eax
  __int64 v3; // [rsp+20h] [rbp-38h] BYREF
  ULONGLONG ChangeStamp; // [rsp+28h] [rbp-30h] BYREF
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+30h] [rbp-28h] BYREF

  for ( i = &wil_details_featureDescriptors_a; i < (int **)&wil_details_featureDescriptors_z; ++i )
  {
    if ( *i )
    {
LABEL_15:
      if ( i )
      {
        if ( !*((_BYTE *)i + 29) && !*((_BYTE *)i + 30) && !*((_BYTE *)i + 28) )
        {
          v1 = *((_DWORD *)i + 6);
          ChangeStamp = 0LL;
          *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
          FeatureConfiguration.VariantPayload = 0;
          v2 = RtlQueryFeatureConfiguration(v1, RtlFeatureConfigurationRuntime, &ChangeStamp, &FeatureConfiguration);
          v3 = 0LL;
          wil_details_BuildFeatureStateCacheFromQueryResults(v2, (__int64)&FeatureConfiguration, &v3);
          _InterlockedXor(*i, ((unsigned __int16)v3 ^ (unsigned __int16)**i) & 0xF80);
        }
        for ( i += 7; i < (int **)&wil_details_featureDescriptors_z; ++i )
        {
          if ( *i )
            goto LABEL_15;
        }
      }
      return;
    }
  }
}
