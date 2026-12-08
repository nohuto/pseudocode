/*
 * XREFs of RtlQueryInternalFeatureConfiguration
 * Callers:
 *     RtlpFtQueryConfiguration
 *     RtlQueryFeatureConfiguration
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 *     RtlpFcQueryFeatureConfigurationFromKernel
 *     RtlpFcReferenceFeatureConfigurationBuffers
 */

__int64 __fastcall RtlQueryInternalFeatureConfiguration(
        __int64 a1,
        int a2,
        _QWORD *a3,
        _OWORD *a4,
        __int64 a5,
        __int64 a6)
{
  int v9; // r14d
  unsigned __int32 FeatureConfigurationFromKernel; // ebx
  int FeatureConfigurationFromBufferSet; // eax
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h] BYREF

  v13 = 0LL;
  v9 = a1;
  if ( (int)RtlpFcReferenceFeatureConfigurationBuffers(a1, 0, &v14, &v13) < 0 )
  {
    FeatureConfigurationFromKernel = RtlpFcQueryFeatureConfigurationFromKernel(v9, a2, a3, a4);
    goto LABEL_9;
  }
  FeatureConfigurationFromBufferSet = RtlpFcQueryFeatureConfigurationFromBufferSet(v13, v9, a2);
  FeatureConfigurationFromKernel = FeatureConfigurationFromBufferSet;
  if ( FeatureConfigurationFromBufferSet >= 0 )
  {
    FeatureConfigurationFromKernel = 0;
LABEL_8:
    *a3 = v14;
    goto LABEL_9;
  }
  if ( FeatureConfigurationFromBufferSet == -1073741275 || FeatureConfigurationFromBufferSet == -2147483614 )
  {
    goto LABEL_8;
  }
LABEL_9:
  if ( v13 )
  {
    RtlpFcBufferManagerDereferenceBuffers(qword_180185E28, v13);
  }
  return FeatureConfigurationFromKernel;
}
