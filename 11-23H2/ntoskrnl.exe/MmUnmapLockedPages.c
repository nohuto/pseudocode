/*
 * XREFs of MmUnmapLockedPages
 * Callers:
 *     ?SmCompressCtxProcessReadyQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@EK@Z
 *     ?SmPageWrite@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@T_SM_PAGE_ADD_PARAM@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@K@Z
 *     BgpFwFreeMemory
 *     DifMmUnmapLockedPagesWrapper
 *     EtwpAllocatePartitionMemory
 *     EtwpFreePartitionMemory
 *     ExpProfileDelete
 *     HalFlushAdapterBuffersEx
 *     HalFreeCommonBufferDmarThin
 *     HalFreeCommonBufferDmaThin
 *     HalFreeCommonBufferV3
 *     HalFreeCommonBufferVector
 *     HalInitializeBios
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaFreeChildAdapter
 *     HalpDmaGrowContiguousMapBuffers
 *     HalpDmaGrowScatterMapBuffers
 *     HalpDmaReleaseBufferMappings
 *     HalPutScatterGatherListV2
 *     HalPutScatterGatherListV3
 *     IoFreeKsrPersistentMemory
 *     IoFreeMdl
 *     IopCleanupFileObjectIosbRange
 *     IopLiveDumpAllocateFromIOSpace
 *     IopLiveDumpFreeDumpBuffers
 *     IopLiveDumpWriteDumpFile
 *     IopSetFileObjectIosbRange
 *     IopUnlockAndFreeMdl
 *     MiApplyImageHotPatch
 *     MiDeleteImageCreationMdls
 *     MiFlushComplete
 *     MiFreePagesFromMdl
 *     MiInitializeNewImageSectionProtos
 *     MiMakeOutswappedPageResident
 *     MiMapPageFileHash
 *     MiPersistMdl
 *     MiPfCompleteCoalescedIo
 *     MiUnlockAndFreeDvPatchImage
 *     MiUnlockFlushMdl
 *     MiValidateInPage
 *     MiWaitForInPageComplete
 *     MiWriteComplete
 *     MiZeroPageFile
 *     MiZeroPageFileFirstPage
 *     MiZeroPageWrite
 *     MmUnlockPages
 *     NtStopProfile
 *     PipGetPersistentMemory
 *     PopFreeHiberContext
 *     PsDispatchIumService
 *     PspIumAllocatePhysicalPages
 *     PspIumAllocateSecurePool
 *     PspIumFreePhysicalPages
 *     SmFpFree
 *     SmKmUnlockMdl
 *     SmPrepareForFatalPageError
 *     VfFillAllocatePagesForMdl
 *     ViFreeMapRegisterFile
 * Callees:
 *     MiReleasePtes
 *     MiRemovePteTracker
 *     MiRetardMdl
 *     MiUnmapLockedPagesInUserSpace
 *     MiZeroAndFlushPtes
 */

void __stdcall MmUnmapLockedPages(PVOID BaseAddress, PMDL MemoryDescriptorList)
{
  unsigned int v2; // r9d
  __int64 ByteOffset; // r8
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r11
  int v11; // r10d
  __int64 v12; // r9
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  char v17; // r8
  __int64 v18; // rax
  struct _LIST_ENTRY *v19; // rax
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // [rsp+18h] [rbp-50h]
  __int64 v23; // [rsp+20h] [rbp-48h]
  unsigned __int64 v24; // [rsp+28h] [rbp-40h]
  unsigned __int64 v25; // [rsp+30h] [rbp-38h]
  __int64 v26; // [rsp+38h] [rbp-30h]

  v2 = 0;
  if ( _bittest16(&MemoryDescriptorList->MdlFlags, 9u) )
  {
    v2 = MiRetardMdl((__int64)MemoryDescriptorList);
  }
  ByteOffset = MemoryDescriptorList->ByteOffset;
  v6 = ((_WORD)ByteOffset + (unsigned __int16)LODWORD(MemoryDescriptorList->StartVa)) & 0xFFF;
  v7 = (v6 + (unsigned __int64)MemoryDescriptorList->ByteCount + 4095) >> 12;
  if ( (unsigned __int64)BaseAddress <= 0x7FFFFFFEFFFFLL )
  {
    MiUnmapLockedPagesInUserSpace(
      (ULONG_PTR)BaseAddress,
      (v6 + (unsigned __int64)MemoryDescriptorList->ByteCount + 4095) >> 12);
  }
  else
  {
    v8 = (unsigned __int64)BaseAddress - v2;
    MemoryDescriptorList->MdlFlags &= 0xFFDEu;
    v9 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    if ( (MemoryDescriptorList->MdlFlags & 4) != 0 )
    {
      MemoryDescriptorList->MappedSystemVa = (char *)MemoryDescriptorList->StartVa + ByteOffset;
    }
    v23 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v10 = v23;
    v11 = 4;
    v24 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v25 = ((v24 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v26 = ((v25 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v12 = 4LL;
    while ( 1 )
    {
      v13 = *(&v22 + v12--);
      --v11;
      v14 = *(_QWORD *)v13;
      if ( v13 >= 0xFFFFF6FB7DBED000uLL
        && v13 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1 )
      {
        if ( (v14 & 1) == 0 )
        {
          goto LABEL_12;
        }
        if ( (v14 & 0x20) == 0 || (v14 & 0x42) == 0 )
        {
          Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( Flink )
          {
            v17 = v14 | 0x20;
            v18 = *((_QWORD *)&Flink->Flink + ((v13 >> 3) & 0x1FF));
            if ( (v18 & 0x20) == 0 )
            {
              v17 = v14;
            }
            LOBYTE(v14) = v17;
            if ( (v18 & 0x42) != 0 )
            {
              LOBYTE(v14) = v17 | 0x42;
            }
          }
        }
      }
      if ( (v14 & 1) == 0 )
      {
        goto LABEL_12;
      }
      if ( (v14 & 0x80u) != 0LL )
      {
        break;
      }
      if ( v12 == 1 )
      {
        goto LABEL_12;
      }
    }
    for ( ; v11; --v11 )
    {
      v10 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
LABEL_12:
    v15 = *(_QWORD *)v10;
    if ( v10 >= 0xFFFFF6FB7DBED000uLL
      && v10 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v15 & 1) != 0
      && ((v15 & 0x20) == 0 || (v15 & 0x42) == 0) )
    {
      v19 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( v19 )
      {
        LOWORD(v20) = v15 | 0x20;
        v21 = *((_QWORD *)&v19->Flink + ((v10 >> 3) & 0x1FF));
        if ( (v21 & 0x20) == 0 )
        {
          v20 = *(_QWORD *)v10;
        }
        LOWORD(v15) = v20;
        if ( (v21 & 0x42) != 0 )
        {
          LOWORD(v15) = v20 | 0x42;
        }
      }
    }
    if ( (v15 & 0x200) != 0 )
    {
      MiZeroAndFlushPtes(v8, v7, 0);
    }
    if ( MmProtectFreedNonPagedPool )
    {
      ++v7;
    }
    if ( (dword_140D1D1CC & 1) != 0 )
    {
      MiRemovePteTracker((ULONG_PTR)MemoryDescriptorList, v8, v7);
    }
    MiReleasePtes(&qword_140C69A00, v9, (unsigned int)v7);
  }
}
