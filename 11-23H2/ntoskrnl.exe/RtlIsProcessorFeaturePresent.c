/*
 * XREFs of RtlIsProcessorFeaturePresent
 * Callers:
 *     DifExIsProcessorFeaturePresentWrapper
 *     PiIsDriverBlocked
 *     RtlHpGlobalsInitialize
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
    return *(_BYTE *)(ProcessorFeature - 0x87FFFFFFD8CLL);
  }
}
