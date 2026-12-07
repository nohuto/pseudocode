/*
 * XREFs of MmAllocateMappingAddress
 * Callers:
 *     HalpDmaAllocateEmergencyResources
 *     HalpDmaAllocateReservedMapping
 *     HvlpInitializeHvCrashdump
 *     PspInitPhase0
 *     SmFpPreAllocate
 * Callees:
 *     MmAllocateMappingAddressEx
 */

PVOID __stdcall MmAllocateMappingAddress(SIZE_T NumberOfBytes, ULONG PoolTag)
{
  return MmAllocateMappingAddressEx(NumberOfBytes, PoolTag, 0);
}
