/*
 * XREFs of RtlQueryAllInternalFeatureConfigurations
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcConfigurationTypeToBufferType
 *     RtlpFcGetBufferManager
 *     RtlpFcQueryAllInternalFeatureConfigurationsFromBuffers
 */

NTSTATUS RtlQueryAllInternalFeatureConfigurations(
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION Configurations,
        PSIZE_T ConfigurationCount)
{
  void *BufferManager; // rsi
  __int64 v9; // r14
  NTSTATUS AllInternalFeatureConfigurationsFromBuffers; // ebx
  unsigned int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  ULONGLONG v14[4]; // [rsp+28h] [rbp-20h] BYREF

  v14[0] = 0LL;
  v13 = 0LL;
  BufferManager = RtlpFcGetBufferManager();
  RtlpFcBufferManagerReferenceBuffers((__int64)BufferManager, (__int64)v14, &v13);
  v9 = v13;
  if ( (unsigned int)ConfigurationType < RtlFeatureConfigurationCount )
  {
    v11 = RtlpFcConfigurationTypeToBufferType(ConfigurationType);
    AllInternalFeatureConfigurationsFromBuffers = RtlpFcQueryAllInternalFeatureConfigurationsFromBuffers(
                                                    v9 + 24LL * v11,
                                                    Configurations,
                                                    ConfigurationCount);
    if ( AllInternalFeatureConfigurationsFromBuffers >= 0 )
    {
      if ( ChangeStamp )
      {
        *ChangeStamp = v14[0];
      }
      AllInternalFeatureConfigurationsFromBuffers = 0;
    }
  }
  else
  {
    AllInternalFeatureConfigurationsFromBuffers = STATUS_INVALID_PARAMETER;
  }
  RtlpFcBufferManagerDereferenceBuffers((__int64)BufferManager, v9);
  return AllInternalFeatureConfigurationsFromBuffers;
}
