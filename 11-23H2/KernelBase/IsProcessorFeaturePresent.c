/*
 * XREFs of IsProcessorFeaturePresent @ 0x18007D440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsProcessorFeaturePresent(DWORD ProcessorFeature)
{
  return RtlIsProcessorFeaturePresent(ProcessorFeature) != 0;
}
