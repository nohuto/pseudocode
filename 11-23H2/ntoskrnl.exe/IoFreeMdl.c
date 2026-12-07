/*
 * XREFs of IoFreeMdl
 * Callers:
 *     ?Read@NT_DISK@@UEAAJ_KKPEAE@Z
 *     ?Write@NT_DISK@@UEAAJ_KKPEAE@Z
 *     AlpcpFreeCompletionList
 *     AlpcpInitializeCompletionList
 *     CcCopyBytesToUserBuffer
 *     CcLockSystemCacheBuffer
 *     CcMapAndCopyInToCache
 *     CcMdlRead
 *     CcMdlReadComplete2
 *     CcMdlWriteAbort
 *     CcMdlWriteComplete2
 *     CcPrepareMdlWrite
 *     CcZeroDataInCache
 *     DifIoFreeMdlWrapper
 *     FsRtlpFreeMdlChain
 *     HalBuildMdlFromScatterGatherListV2
 *     HalBuildMdlFromScatterGatherListV3
 *     HalFlushAdapterBuffersEx
 *     HalMapTransferEx
 *     HalpDmaCheckMdlAccessibility
 *     HalpDmaFreeChildAdapter
 *     HalPutScatterGatherListV2
 *     HalPutScatterGatherListV3
 *     HvlGetCoverageData
 *     HvlpDynamicUpdateMicrocode
 *     IopBuildAsynchronousFsdRequest
 *     IopBuildDeviceIoControlRequest
 *     IopCleanupFileObjectIosbRange
 *     IopCompleteRequest
 *     IopDropIrp
 *     IopExceptionCleanupEx
 *     IopfCompleteRequest
 *     IopLiveDumpFreeMappingResources
 *     IopMcReleaseMdl
 *     IopSetFileObjectIosbRange
 *     IopUnlockAndFreeMdl
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     MiApplyImageHotPatch
 *     MiDeleteImageCreationMdls
 *     MiLockAndMapEntireDriver
 *     MiMapHotPatchImageInSystemSpace
 *     MiPrepareImagePagesForHotPatch
 *     MiReleaseHotPatchResources
 *     MiUnlockAndFreeDvPatchImage
 *     MiUnlockEntireDriver
 *     MiZeroPageWrite
 *     NtFreeUserPhysicalPages
 *     NtPssCaptureVaSpaceBulk
 *     PnprFreeMappingReserve
 *     PopReadPagesFromHiberFile
 *     PsDispatchIumService
 *     sub_140705FB0
 *     sub_1407EA828
 *     sub_140A4FFF0
 *     ViAllocateMapRegisterFile
 *     ViFreeMapRegisterFile
 *     WbMakeUserExecutablePagesKernelWritable
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 *     MmUnmapLockedPages
 *     RtlpInterlockedPushEntrySList
 */

void __stdcall IoFreeMdl(PMDL Mdl)
{
  __int64 v2; // rcx
  struct _KPRCB *CurrentPrcb; // rdx
  _GENERAL_LOOKASIDE *P; // rcx

  if ( (Mdl->MdlFlags & 0x20) != 0 )
  {
    MmUnmapLockedPages(Mdl->MappedSystemVa, Mdl);
  }
  if ( (Mdl->MdlFlags & 8) != 0 )
  {
    v2 = *((unsigned __int16 *)&Mdl->MdlFlags + 1);
    if ( (unsigned int)v2 >= (unsigned int)KeNumberProcessors_0
      || (_mm_lfence(), (CurrentPrcb = (struct _KPRCB *)KiProcessorBlock[v2]) == 0LL) )
    {
      CurrentPrcb = KeGetCurrentPrcb();
    }
    P = CurrentPrcb->PPLookasideList[3].P;
    ++P->TotalFrees;
    if ( LOWORD(P->ListHead.Alignment) < P->Depth
      || (++P->FreeMisses,
          P = CurrentPrcb->PPLookasideList[3].L,
          ++P->TotalFrees,
          LOWORD(P->ListHead.Alignment) < P->Depth) )
    {
      RtlpInterlockedPushEntrySList(&P->ListHead, (PSLIST_ENTRY)Mdl);
    }
    else
    {
      ++P->FreeMisses;
      ((void (__fastcall *)(PMDL))P->FreeEx)(Mdl);
    }
  }
  else
  {
    ExFreePoolWithTag(Mdl, 0);
  }
}
