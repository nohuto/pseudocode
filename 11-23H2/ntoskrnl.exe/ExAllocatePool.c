/*
 * XREFs of ExAllocatePool
 * Callers:
 *     VerifierExAllocatePool
 * Callees:
 *     ExAllocatePoolWithTag
 */

PVOID __stdcall ExAllocatePool(POOL_TYPE PoolType, SIZE_T NumberOfBytes)
{
  return ExAllocatePoolWithTag(PoolType, NumberOfBytes, 'enoN');
}
