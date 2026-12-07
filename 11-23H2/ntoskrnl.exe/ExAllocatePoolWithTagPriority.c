/*
 * XREFs of ExAllocatePoolWithTagPriority
 * Callers:
 *     VerifierExAllocatePoolWithTagPriority
 *     VerifierPortExAllocatePoolWithTagPriority
 *     VfHandlePoolAlloc
 * Callees:
 *     ExpAllocatePoolWithTagPriority
 */

// local variable allocation has failed, the output may be wrong!
PVOID __stdcall ExAllocatePoolWithTagPriority(
        POOL_TYPE PoolType,
        SIZE_T NumberOfBytes,
        ULONG Tag,
        EX_POOL_PRIORITY Priority)
{
  return (PVOID)ExpAllocatePoolWithTagPriority(PoolType, NumberOfBytes, *(__int64 *)&Tag, Priority);
}
