/*
 * XREFs of RtlQueryFeatureConfigurationFromBuffers
 * Callers:
 *     wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers
 * Callees:
 *     __security_check_cookie
 *     RtlpFcConvertFeatureConfigurationsInternalToExternal
 *     RtlpFcQueryFeatureConfigurationFromBuffers
 */

__int64 __fastcall RtlQueryFeatureConfigurationFromBuffers(
        __int64 *a1,
        int a2,
        unsigned int a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int FeatureConfigurationFromBuffers; // r9d
  __int64 v10; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF
  __int128 v12; // [rsp+50h] [rbp-28h] BYREF

  v12 = 0LL;
  if ( a3 < 2 )
  {
    FeatureConfigurationFromBuffers = RtlpFcQueryFeatureConfigurationFromBuffers(
                                        a2,
                                        (__int64)&v11,
                                        (__int64)&v10,
                                        (__int64)&v12,
                                        0LL,
                                        a1[2],
                                        a1[3],
                                        0LL,
                                        *a1,
                                        a1[1]);
    if ( !FeatureConfigurationFromBuffers )
    {
      RtlpFcConvertFeatureConfigurationsInternalToExternal((__int64 *)&v12, a4, 1LL);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return FeatureConfigurationFromBuffers;
}
