/*
 * XREFs of wil_details_PopulateInitialConfiguredFeatureStates @ 0x1C02B5924
 * Callers:
 *     wil_InitializeFeatureStaging @ 0x1C02B5A44 (wil_InitializeFeatureStaging.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     wil_details_BuildFeatureStateCacheFromQueryResults @ 0x1C024FE54 (wil_details_BuildFeatureStateCacheFromQueryResults.c)
 */

void wil_details_PopulateInitialConfiguredFeatureStates()
{
  int **i; // rbx
  NTSTATUS v1; // eax
  int *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  ULONGLONG ChangeStamp; // [rsp+28h] [rbp-30h] BYREF
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+30h] [rbp-28h] BYREF

  for ( i = &wil_details_featureDescriptors_a; i < (int **)&wil_details_featureDescriptors_z; ++i )
  {
    if ( *i )
    {
LABEL_6:
      if ( !i )
        return;
      ChangeStamp = 0LL;
      v4 = 0LL;
      *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
      FeatureConfiguration.VariantPayload = 0;
      if ( *((_BYTE *)i + 29) || *((_BYTE *)i + 30) )
      {
        v1 = -1073741275;
      }
      else
      {
        v1 = RtlQueryFeatureConfiguration(
               *((_DWORD *)i + 6),
               (RTL_FEATURE_CONFIGURATION_TYPE)((unsigned __int8)(*((_BYTE *)i + 28) - 2) > 1u),
               &ChangeStamp,
               &FeatureConfiguration);
        if ( v1 == -2147483614 )
        {
          v4 = 518LL;
LABEL_11:
          v2 = *i;
          i += 7;
          *(_QWORD *)v2 = 518LL;
          while ( i < (int **)&wil_details_featureDescriptors_z )
          {
            if ( *i )
            {
              if ( i )
                goto LABEL_11;
              return;
            }
            ++i;
          }
          return;
        }
      }
      wil_details_BuildFeatureStateCacheFromQueryResults(v1, (__int64)&FeatureConfiguration, &v4);
      v3 = *i;
      i += 7;
      *v3 = v4;
      while ( i < (int **)&wil_details_featureDescriptors_z )
      {
        if ( *i )
          goto LABEL_6;
        ++i;
      }
      return;
    }
  }
}
