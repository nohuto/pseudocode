/*
 * XREFs of KeGetRecommendedSharedDataAlignment
 * Callers:
 *     ExAllocateCacheAwareRundownProtection
 *     ExInitializeRundownProtectionCacheAware
 *     ExpQuerySystemInformation
 *     ExSizeOfRundownProtectionCacheAware
 * Callees:
 *     <none>
 */

ULONG KeGetRecommendedSharedDataAlignment(void)
{
  return KeLargestCacheLine;
}
