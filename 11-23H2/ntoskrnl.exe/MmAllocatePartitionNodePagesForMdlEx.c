/*
 * XREFs of MmAllocatePartitionNodePagesForMdlEx
 * Callers:
 *     EtwpAllocatePartitionMemory
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     HvlpDepositPages
 *     IopLiveDumpAllocateFromVMMemoryPartition
 *     KiComputeNumaCosts
 *     MmAllocateNodePagesForMdlEx
 *     MmAllocatePagesForMdlEx
 *     MmAllocateSecureKernelPages
 * Callees:
 *     MiAllocatePagesForMdl
 *     MiPartitionObjectToPartition
 *     PsDereferencePartition
 */

PMDL MmAllocatePartitionNodePagesForMdlEx(
        PHYSICAL_ADDRESS LowAddress,
        PHYSICAL_ADDRESS HighAddress,
        PHYSICAL_ADDRESS SkipBytes,
        SIZE_T TotalBytes,
        MEMORY_CACHING_TYPE CacheType,
        MM_NODE_NUMBER_ZERO_BASED IdealNode,
        ULONG Flags,
        PVOID PartitionObject)
{
  MEMORY_CACHING_TYPE v12; // r14d
  ULONG v13; // ebp
  void ***v14; // rax
  void ***v15; // r15
  struct _MDL *PagesForMdl; // rbx
  _BYTE v18[16]; // [rsp+50h] [rbp-38h] BYREF

  v18[0] = 0;
  if ( IdealNode >= (unsigned __int16)KeNumberNodes )
  {
    return 0LL;
  }
  v12 = CacheType;
  if ( CacheType == MmNotMapped || CacheType > MmWriteCombined )
  {
    v12 = MmHardwareCoherentCached;
  }
  v13 = Flags;
  if ( (Flags & 0xFFFFF800) != 0 )
  {
    return 0LL;
  }
  if ( (Flags & 0x60) == 0x20 )
  {
    v13 = Flags | 0x10;
    if ( SkipBytes.QuadPart )
    {
      if ( ((SkipBytes.QuadPart - 1) & SkipBytes.QuadPart) != 0
        || SkipBytes.QuadPart < 4096
        || TotalBytes % SkipBytes.LowPart )
      {
        return 0LL;
      }
    }
    else
    {
      v13 = Flags | 0x14;
    }
  }
  if ( (v13 & 0x100) != 0 && ((v13 & 4) != 0 || KeGetCurrentIrql()) )
  {
    return 0LL;
  }
  v14 = MiPartitionObjectToPartition((void **)PartitionObject, 0, v18);
  v15 = v14;
  if ( !v14 )
  {
    return 0LL;
  }
  PagesForMdl = (struct _MDL *)MiAllocatePagesForMdl(
                                 (__int64)v14,
                                 LowAddress.QuadPart,
                                 HighAddress.QuadPart,
                                 SkipBytes.QuadPart,
                                 TotalBytes,
                                 v12,
                                 IdealNode,
                                 v13,
                                 (__int64)KeGetCurrentThread()->ApcState.Process,
                                 0LL);
  if ( v18[0] )
  {
    PsDereferencePartition((__int64)v15[25]);
  }
  return PagesForMdl;
}
