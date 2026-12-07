/*
 * XREFs of RtlQueryFeatureConfiguration
 * Callers:
 *     CmQuerySingleFeatureConfiguration
 *     wil_details_UpdateFeatureConfiguredStates
 *     wil_RtlStagingConfig_QueryFeatureState
 * Callees:
 *     __security_check_cookie
 *     ObGetCurrentIrql
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcConvertFeatureConfigurationsInternalToExternal
 *     RtlpFcGetBufferManager
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 */

NTSTATUS RtlQueryFeatureConfiguration(
        RTL_FEATURE_ID FeatureId,
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION FeatureConfiguration)
{
  void *BufferManager; // rsi
  int FeatureConfigurationFromBufferSet; // eax
  NTSTATUS v11; // ebx
  ULONGLONG v12; // [rsp+20h] [rbp-58h] BYREF
  __int64 v13; // [rsp+28h] [rbp-50h] BYREF
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( ObGetCurrentIrql() > 1u && ((KiBugCheckActive & 3) != 0 || PoPowerDownActionInProgress) )
  {
    return STATUS_NO_DATA_DETECTED;
  }
  BufferManager = RtlpFcGetBufferManager();
  RtlpFcBufferManagerReferenceBuffers((__int64)BufferManager, (__int64)&v12, &v13);
  FeatureConfigurationFromBufferSet = RtlpFcQueryFeatureConfigurationFromBufferSet(
                                        v13,
                                        FeatureId,
                                        ConfigurationType,
                                        (__int64)&v14);
  v11 = FeatureConfigurationFromBufferSet;
  if ( FeatureConfigurationFromBufferSet >= 0 )
  {
    RtlpFcConvertFeatureConfigurationsInternalToExternal((__int64 *)&v14, FeatureConfiguration, 1LL);
    v11 = 0;
    *ChangeStamp = v12;
  }
  else if ( FeatureConfigurationFromBufferSet == -1073741275 || FeatureConfigurationFromBufferSet == -2147483614 )
  {
    *ChangeStamp = v12;
  }
  RtlpFcBufferManagerDereferenceBuffers((__int64)BufferManager, v13);
  return v11;
}
