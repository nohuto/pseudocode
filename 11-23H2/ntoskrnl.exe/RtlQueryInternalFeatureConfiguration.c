/*
 * XREFs of RtlQueryInternalFeatureConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     ObGetCurrentIrql
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcGetBufferManager
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 */

__int64 __fastcall RtlQueryInternalFeatureConfiguration(int a1, signed int a2, _QWORD *a3)
{
  void *BufferManager; // rsi
  int FeatureConfigurationFromBufferSet; // eax
  unsigned int v9; // ebx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  if ( ObGetCurrentIrql() > 1u && ((KiBugCheckActive & 3) != 0 || PoPowerDownActionInProgress) )
  {
    return 2147483682LL;
  }
  BufferManager = RtlpFcGetBufferManager();
  RtlpFcBufferManagerReferenceBuffers((__int64)BufferManager, (__int64)&v10, &v11);
  FeatureConfigurationFromBufferSet = RtlpFcQueryFeatureConfigurationFromBufferSet(v11, a1, a2);
  v9 = FeatureConfigurationFromBufferSet;
  if ( FeatureConfigurationFromBufferSet >= 0 )
  {
    v9 = 0;
    *a3 = v10;
  }
  else if ( FeatureConfigurationFromBufferSet == -1073741275 || FeatureConfigurationFromBufferSet == -2147483614 )
  {
    *a3 = v10;
  }
  RtlpFcBufferManagerDereferenceBuffers((__int64)BufferManager, v11);
  return v9;
}
