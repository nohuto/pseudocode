/*
 * XREFs of MmAllocatePagesForMdlEx
 * Callers:
 *     ?SmStAllocatePhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@K@Z
 *     BgpFwAllocateMemory
 *     DifMmAllocatePagesForMdlExWrapper
 *     EtwpAllocateTraceBuffer
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     IoReserveKsrPersistentMemoryEx
 *     PopGenerateMdl
 *     PopGenerateScratchMdl
 *     PpmHeteroInitializeHgsSupport
 *     ResFwGetContext
 * Callees:
 *     MmAllocatePartitionNodePagesForMdlEx
 */

PMDL __stdcall MmAllocatePagesForMdlEx(
        PHYSICAL_ADDRESS LowAddress,
        PHYSICAL_ADDRESS HighAddress,
        PHYSICAL_ADDRESS SkipBytes,
        SIZE_T TotalBytes,
        MEMORY_CACHING_TYPE CacheType,
        ULONG Flags)
{
  return MmAllocatePartitionNodePagesForMdlEx(
           LowAddress,
           HighAddress,
           SkipBytes,
           TotalBytes,
           CacheType,
           *(unsigned __int16 *)(*(_QWORD *)(KiProcessorBlock[KeGetCurrentThread()->IdealProcessor] + 192) + 138LL),
           Flags,
           0LL);
}
