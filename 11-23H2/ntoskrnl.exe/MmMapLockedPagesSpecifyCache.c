/*
 * XREFs of MmMapLockedPagesSpecifyCache
 * Callers:
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 *     ?SmPageWrite@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@T_SM_PAGE_ADD_PARAM@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@K@Z
 *     AlpcpInitializeCompletionList
 *     BgpFwAllocateMemory
 *     CcCompleteAsyncRead
 *     CcLockSystemCacheBuffer
 *     DifMmMapLockedPagesSpecifyCacheWrapper
 *     EtwpAllocatePartitionMemory
 *     EtwpAllocateTraceBuffer
 *     ExInitializeLeapSecondData
 *     ExLockUserBuffer
 *     FsRtlCancelNotify
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     HalCreateCommonBufferFromMdl
 *     HalCreateCommonBufferFromMdlDmarThin
 *     HalCreateCommonBufferFromMdlDmaThin
 *     HalInitializeBios
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpDmaAcquireBufferMappings
 *     HalpDmaAllocateScatterMemory
 *     HalpDmaCheckMdlAccessibility
 *     HalpDmaFlushBuffer
 *     HalpDmaSyncMapBuffers
 *     IopAllocateAndLockMdl
 *     IopLiveDumpAllocateFromIOSpace
 *     IopLiveDumpAllocateFromVMMemoryPartition
 *     IopSetFileObjectIosbRange
 *     IoReserveKsrPersistentMemoryEx
 *     KeFlushIoBuffers
 *     KiComputeNumaCosts
 *     KiOpPatchCode
 *     MdlInvariantPostProcessing1
 *     MdlInvariantPreProcessing1
 *     MiApplyImageHotPatch
 *     MiCopyPagesIntoEnclave
 *     MiCopyVirtualMemory
 *     MiCreateMdl
 *     MiGetWorkingSetInfo
 *     MiGetWorkingSetInfoList
 *     MiInitializeImageProtos
 *     MiLockPatchIatForDV
 *     MiMapPageFileHash
 *     MiPersistMdl
 *     MiQueryMemoryPhysicalContiguity
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiTransferFileExtent
 *     MiTransferMemoryPagefileData
 *     MiValidateInPage
 *     MmMapLockedPages
 *     NtPssCaptureVaSpaceBulk
 *     NtStartProfile
 *     PipGetPersistentMemory
 *     PopAllocatePages
 *     PpmHeteroInitializeHgsSupport
 *     PsDispatchIumService
 *     PspIumAllocatePhysicalPages
 *     PspIumAllocateSecurePool
 *     PspIumFreePhysicalPages
 *     ResFwGetContext
 *     SmFpAllocate
 *     SmMapPage
 *     SmPrepareForFatalPageError
 *     sub_140A4FFF0
 *     VerifierMmMapLockedPagesSpecifyCache
 *     VfFillAllocatePagesForMdl
 *     ViAllocateMapRegisterFile
 *     ViGetMdlBufferSa
 *     ViMapDoubleBuffer
 *     WbMakeUserExecutablePagesKernelWritable
 * Callees:
 *     MiFillSystemPtes
 *     MiInsertPteTracker
 *     MiIssueNoPtesBugcheck
 *     MiMapLockedPagesInUserSpace
 *     MiMappingHasIoReferences
 *     MiProtectionToCacheAttribute
 *     MiReleasePtes
 *     MiReservePtes
 */

PVOID __stdcall MmMapLockedPagesSpecifyCache(
        PMDL MemoryDescriptorList,
        KPROCESSOR_MODE AccessMode,
        MEMORY_CACHING_TYPE CacheType,
        PVOID RequestedAddress,
        ULONG BugCheckOnFailure,
        ULONG Priority)
{
  signed int v6; // esi
  __int64 ByteOffset; // rcx
  char *v10; // rcx
  unsigned __int64 v11; // rbp
  ULONG v12; // ecx
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rax
  unsigned int v15; // r13d
  unsigned __int64 v16; // rax
  __int64 v17; // r14
  unsigned int v18; // r12d
  void *v19; // rdi
  int v20; // eax
  CSHORT MdlFlags; // cx
  char v22; // si
  int v23; // esi
  CSHORT v24; // ax
  char v26; // al
  int v27; // [rsp+28h] [rbp-30h]
  int v28; // [rsp+68h] [rbp+10h] BYREF

  v6 = Priority;
  ByteOffset = MemoryDescriptorList->ByteOffset;
  v28 = 0;
  v10 = (char *)MemoryDescriptorList->StartVa + ByteOffset;
  if ( AccessMode )
  {
    return (PVOID)MiMapLockedPagesInUserSpace(
                    (__int64)MemoryDescriptorList,
                    (__int16)v10,
                    CacheType,
                    (unsigned __int64)RequestedAddress,
                    Priority,
                    v27);
  }
  if ( (Priority & 0x20000000) == 0 )
  {
    v11 = (((unsigned __int16)v10 & 0xFFF) + (unsigned __int64)MemoryDescriptorList->ByteCount + 4095) >> 12;
    if ( (Priority & 0x20) == 0 )
    {
      v12 = Priority & 0x3FFFFFFF;
      v13 = 512LL;
      if ( (Priority & 0x3FFFFFFF) != 0x10 )
      {
        v13 = 2048LL;
      }
      v14 = v12 == 16 ? 0x2000000LL : 0x4000000 / ((unsigned int)(v12 == 16) + 1);
      if ( ((qword_140C66E70 << 9) - qword_140C69A30) << 12 < v14
        && (v13 >= qword_140C69A50 || v11 >= qword_140C69A50 - v13)
        && (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) == 0
        && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
      {
        ++dword_140C69A20;
        return 0LL;
      }
    }
    v15 = v11;
    if ( MmProtectFreedNonPagedPool )
    {
      v15 = v11 + 1;
    }
    v16 = MiReservePtes((__int64)&qword_140C69A00, v15);
    v17 = v16;
    if ( v16 )
    {
      v18 = ((v6 >> 31) & 0xFFFFFFFD) + 4;
      v19 = (void *)(MemoryDescriptorList->ByteOffset + ((__int64)(v16 << 25) >> 16));
      if ( (MiFlags & 0x8000) == 0 && (v6 & 0x40000000) == 0 )
      {
        v18 |= 2u;
      }
      if ( CacheType )
      {
        if ( CacheType == MmWriteCombined )
        {
          v18 |= 0x18u;
        }
      }
      else
      {
        v18 |= 8u;
      }
      v20 = MiFillSystemPtes(v16, v11, (__int64)&MemoryDescriptorList[1], v18, 0, &v28);
      MdlFlags = MemoryDescriptorList->MdlFlags;
      if ( v20 >= 0 )
      {
        v22 = v28;
        MemoryDescriptorList->MappedSystemVa = v19;
        MemoryDescriptorList->MdlFlags = MdlFlags | 1;
        v23 = v22 & 1;
        if ( v23 )
        {
          MiMappingHasIoReferences((unsigned __int64)v19);
          MemoryDescriptorList->MdlFlags |= 0x800u;
        }
        if ( (dword_140D1D1CC & 1) != 0 )
        {
          if ( MmProtectFreedNonPagedPool )
          {
            LOBYTE(v23) = v23 | 2;
          }
          v26 = MiProtectionToCacheAttribute(v18);
          MiInsertPteTracker((__int64)MemoryDescriptorList, 0, v23, v26);
        }
        v24 = MemoryDescriptorList->MdlFlags;
        if ( (v24 & 0x10) != 0 )
        {
          MemoryDescriptorList->MdlFlags = v24 | 0x20;
        }
        return v19;
      }
      if ( (MdlFlags & 0x2000) != 0 || !BugCheckOnFailure )
      {
        MiReleasePtes((__int64)&qword_140C69A00, v17, v15);
        return 0LL;
      }
    }
    else if ( _bittest16(&MemoryDescriptorList->MdlFlags, 0xDu) || !BugCheckOnFailure )
    {
      return 0LL;
    }
    MiIssueNoPtesBugcheck((unsigned int)v11);
  }
  return 0LL;
}
