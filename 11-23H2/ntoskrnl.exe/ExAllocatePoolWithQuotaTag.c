/*
 * XREFs of ExAllocatePoolWithQuotaTag
 * Callers:
 *     ExAllocatePoolMm
 *     ExAllocatePoolWithQuota
 *     FsRtlAllocatePoolWithQuota
 *     FsRtlAllocatePoolWithQuotaTag
 *     MiAllocatePool
 *     NtRegisterThreadTerminatePort
 *     VerifierExAllocatePoolWithQuotaTag
 *     VerifierPortExAllocatePoolWithQuotaTag
 * Callees:
 *     ExpAllocatePoolWithQuotaTag
 */

PVOID __stdcall ExAllocatePoolWithQuotaTag(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag)
{
  return ExpAllocatePoolWithQuotaTag(PoolType, NumberOfBytes, Tag);
}
