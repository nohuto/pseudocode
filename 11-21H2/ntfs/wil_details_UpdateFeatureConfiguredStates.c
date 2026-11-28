/*
 * XREFs of wil_details_UpdateFeatureConfiguredStates @ 0x1C0246C98
 * Callers:
 *     wil_details_OnFeatureConfigurationChange @ 0x1C0246BA0 (wil_details_OnFeatureConfigurationChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     wil_details_BuildFeatureStateCacheFromQueryResults @ 0x1C0246A3C (wil_details_BuildFeatureStateCacheFromQueryResults.c)
 */

void wil_details_UpdateFeatureConfiguredStates()
{
  _UNKNOWN **i; // rbx
  RTL_FEATURE_ID v1; // ecx
  NTSTATUS v2; // eax
  __int64 v3; // [rsp+20h] [rbp-38h] BYREF
  ULONGLONG ChangeStamp; // [rsp+28h] [rbp-30h] BYREF
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+30h] [rbp-28h] BYREF

  for ( i = &wil_details_featureDescriptors_a; i < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++i )
  {
    if ( *i )
    {
LABEL_15:
      if ( i )
      {
        if ( !*((_BYTE *)i + 21) && !*((_BYTE *)i + 22) && !*((_BYTE *)i + 20) )
        {
          v1 = *((_DWORD *)i + 4);
          ChangeStamp = 0LL;
          *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
          FeatureConfiguration.VariantPayload = 0;
          v2 = RtlQueryFeatureConfiguration(v1, RtlFeatureConfigurationRuntime, &ChangeStamp, &FeatureConfiguration);
          v3 = 0LL;
          wil_details_BuildFeatureStateCacheFromQueryResults(v2, (__int64)&FeatureConfiguration, &v3);
          _InterlockedXor(
            (volatile signed __int32 *)*i,
            ((unsigned __int16)v3 ^ (unsigned __int16)*(_DWORD *)*i) & 0x3E0);
        }
        for ( i += 6; i < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++i )
        {
          if ( *i )
            goto LABEL_15;
        }
      }
      return;
    }
  }
}
