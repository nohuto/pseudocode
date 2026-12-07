/*
 * XREFs of RtlQueryAllInternalFeatureConfigurations
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcConfigurationTypeToBufferType
 *     RtlpFcQueryAllInternalFeatureConfigurationsFromBuffers
 *     RtlpFcReferenceFeatureConfigurationBuffers
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlQueryAllInternalFeatureConfigurations(
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION Configurations,
        PSIZE_T ConfigurationCount)
{
  int v8; // eax
  __int64 v9; // rdi
  NTSTATUS AllInternalFeatureConfigurationsFromBuffers; // ebx
  unsigned int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  ULONGLONG v14[4]; // [rsp+28h] [rbp-20h] BYREF

  v13 = 0LL;
  v8 = RtlpFcReferenceFeatureConfigurationBuffers(*(__int64 *)&ConfigurationType, 1, v14, &v13);
  v9 = v13;
  AllInternalFeatureConfigurationsFromBuffers = v8;
  if ( v8 >= 0 )
  {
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
  }
  if ( v9 )
  {
    RtlpFcBufferManagerDereferenceBuffers(qword_180185E28, v9);
  }
  return AllInternalFeatureConfigurationsFromBuffers;
}
