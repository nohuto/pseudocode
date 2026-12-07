/*
 * XREFs of RtlQueryFeatureConfiguration
 * Callers:
 *     RtlpFtInitialize
 *     wil_RtlStagingConfig_QueryFeatureState
 * Callees:
 *     __security_check_cookie
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcConvertFeatureConfigurationsInternalToExternal
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 *     RtlpFcQueryFeatureConfigurationFromKernel
 *     RtlpFcReferenceFeatureConfigurationBuffers
 *     RtlQueryInternalFeatureConfiguration
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlQueryFeatureConfiguration(
        RTL_FEATURE_ID FeatureId,
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION FeatureConfiguration)
{
  NTSTATUS v8; // ebx
  int FeatureConfigurationFromBufferSet; // eax
  ULONGLONG v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF

  v12 = 0LL;
  if ( ConfigurationType
    || (v8 = RtlQueryInternalFeatureConfiguration(*(__int64 *)&FeatureId, 1, &v11, &v13, v11, v12), v8 < 0)
    || (BYTE12(v13) & 1) == 0 )
  {
    if ( (int)RtlpFcReferenceFeatureConfigurationBuffers(*(__int64 *)&FeatureId, 0, &v11, &v12) >= 0 )
    {
      FeatureConfigurationFromBufferSet = RtlpFcQueryFeatureConfigurationFromBufferSet(
                                            v12,
                                            FeatureId,
                                            ConfigurationType);
      v8 = FeatureConfigurationFromBufferSet;
      if ( FeatureConfigurationFromBufferSet >= 0 )
      {
        RtlpFcConvertFeatureConfigurationsInternalToExternal((__int64 *)&v13, FeatureConfiguration, 1LL);
        v8 = 0;
        *ChangeStamp = v11;
      }
      else if ( FeatureConfigurationFromBufferSet == -1073741275 || FeatureConfigurationFromBufferSet == -2147483614 )
      {
        *ChangeStamp = v11;
      }
    }
    else
    {
      v8 = RtlpFcQueryFeatureConfigurationFromKernel(FeatureId, ConfigurationType, ChangeStamp, &v13);
      if ( !v8 )
      {
        RtlpFcConvertFeatureConfigurationsInternalToExternal((__int64 *)&v13, FeatureConfiguration, 1LL);
      }
    }
    if ( v12 )
    {
      RtlpFcBufferManagerDereferenceBuffers(qword_180185E28, v12);
    }
  }
  else
  {
    RtlpFcConvertFeatureConfigurationsInternalToExternal((__int64 *)&v13, FeatureConfiguration, 1LL);
    *ChangeStamp = v11;
  }
  return v8;
}
