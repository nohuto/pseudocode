/*
 * XREFs of wil_details_PopulateInitialConfiguredFeatureStates @ 0x1C007A0BC
 * Callers:
 *     wil_InitializeFeatureStaging @ 0x1C007A078 (wil_InitializeFeatureStaging.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x1C0010798 (wil_details_FeatureDescriptors_SkipPadding.c)
 *     wil_details_BuildFeatureStateCacheFromQueryResults @ 0x1C0045608 (wil_details_BuildFeatureStateCacheFromQueryResults.c)
 */

__int64 wil_details_PopulateInitialConfiguredFeatureStates()
{
  unsigned int v0; // edi
  _QWORD *i; // rcx
  _QWORD *v2; // rbx
  NTSTATUS v3; // eax
  __int64 v4; // rdx
  unsigned int v6; // eax
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  ULONGLONG ChangeStamp; // [rsp+28h] [rbp-30h] BYREF
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+30h] [rbp-28h] BYREF

  v0 = 0;
  for ( i = &wil_details_featureDescriptors_a; ; i = v2 + 6 )
  {
    v2 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( !v2 )
      break;
    ChangeStamp = 0LL;
    v7 = 0LL;
    *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
    FeatureConfiguration.VariantPayload = 0;
    if ( *((_BYTE *)v2 + 21) || *((_BYTE *)v2 + 22) )
    {
      v3 = -1073741275;
    }
    else
    {
      v3 = RtlQueryFeatureConfiguration(
             *((_DWORD *)v2 + 4),
             (RTL_FEATURE_CONFIGURATION_TYPE)((unsigned __int8)(*((_BYTE *)v2 + 20) - 2) > 1u),
             &ChangeStamp,
             &FeatureConfiguration);
      if ( v3 == -2147483614 )
      {
        v7 = 131LL;
        v4 = 131LL;
        do
        {
          *(_QWORD *)*v2 = v4;
          v2 = wil_details_FeatureDescriptors_SkipPadding(v2 + 6);
        }
        while ( v2 );
        return v0;
      }
    }
    v6 = wil_details_BuildFeatureStateCacheFromQueryResults(v3, (__int64)&FeatureConfiguration, &v7);
    if ( v6 )
      v0 = v6;
    *(_QWORD *)*v2 = v7;
  }
  return v0;
}
