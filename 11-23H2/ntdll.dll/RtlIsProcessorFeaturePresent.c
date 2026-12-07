/*
 * XREFs of RtlIsProcessorFeaturePresent
 * Callers:
 *     __cpu_features_init
 *     LdrpGenRandom
 *     RtlInitializeHeapManager
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsProcessorFeaturePresent(ULONG ProcessorFeature)
{
  if ( ProcessorFeature >= 0x40 )
  {
    return 0;
  }
  else
  {
    return SharedUserData.ProcessorFeatures[ProcessorFeature];
  }
}
