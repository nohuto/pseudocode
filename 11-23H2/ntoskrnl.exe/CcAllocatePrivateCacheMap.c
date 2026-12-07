/*
 * XREFs of CcAllocatePrivateCacheMap
 * Callers:
 *     CcInitializeCacheMapInternal
 * Callees:
 *     ExAllocateFromLookasideListEx
 */

PVOID CcAllocatePrivateCacheMap()
{
  return ExAllocateFromLookasideListEx(&CcPrivateCacheMapLookasideList);
}
