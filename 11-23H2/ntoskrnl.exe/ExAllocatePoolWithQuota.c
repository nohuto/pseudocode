/*
 * XREFs of ExAllocatePoolWithQuota
 * Callers:
 *     VerifierExAllocatePoolWithQuota
 * Callees:
 *     ExAllocatePoolWithQuotaTag
 */

PVOID __stdcall ExAllocatePoolWithQuota(POOL_TYPE PoolType, SIZE_T NumberOfBytes)
{
  return ExAllocatePoolWithQuotaTag(PoolType, NumberOfBytes, 'enoN');
}
