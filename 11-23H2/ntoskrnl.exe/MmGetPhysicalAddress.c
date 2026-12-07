/*
 * XREFs of MmGetPhysicalAddress
 * Callers:
 *     BgpFwLibraryEnable
 *     BgpFwLibraryInitialize
 *     EtwpBuildMdlForTraceBuffer
 *     EtwpFreeTraceBuffer
 *     ExtEnvAllocatePhysicalMemory
 *     HalAllocateCommonBufferExV2
 *     HalpAcpiAccessSecureAddress
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpCheckLowMemoryPreSleep
 *     HalpCommitCR3Worker
 *     HalpDmaAllocateContiguousMemory
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaControllerInitializeController
 *     HalpHvStartVirtualProcessor
 *     HalpInterruptBuildGlobalStartupStub
 *     HalpInterruptBuildStartupStub
 *     HalpInterruptMapParkedPage
 *     HalpIommuGetDmarptRootAddress
 *     HalpIommuInitializeDmarPageTable
 *     HalpIommuMapLogical
 *     HalpIommuMapLogicalRange
 *     HalpMapCR3Ex
 *     HalpMmBuildTiledMemoryMap
 *     HalpMmUpdateTiledMemoryMapTargetStub
 *     HsaGrowPasidTable
 *     HsaInitializeIommu
 *     HsaUpdateDeviceTableEntry
 *     HvlEnlightenProcessor
 *     HvlInitializeProcessor
 *     HvlpAcquireHypercallPage
 *     HvlpPhase0Enlightenments
 *     HvlpSetupCachedHypercallPages
 *     HvlpSetupPageListIteration
 *     HvlpSetupSchedulerAssist
 *     HvlpStartSecurePageListIteration
 *     HvlpTryConfigureInterface
 *     HvlSetupLiveDumpBuffer
 *     HvlSetupPhysicalFaultNotificationQueue
 *     IoFreeDumpRange
 *     IommupHvInitializeLibrary
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopRemovePageDumpRange
 *     IopWriteTriageDumpToFirmware
 *     IoSetDumpRange
 *     IvtBuildScalableModeContextEntry
 *     IvtBuildScalableModePasidDirectoryEntry
 *     IvtInitializeIommu
 *     MiAllocateContiguousMemory
 *     MiDbgCopyMemory
 *     MmStoreLogCorruptionFixed
 *     PnprCopyReservedMapping
 *     PnprRecopyAddress
 *     PopBuildMemoryImageHeader
 *     PopGetNextTable
 *     PopHiberReadChecksums
 *     PopRequestRead
 *     PopRequestWrite
 *     PopWriteHiberPages
 *     PoSetHiberRange
 *     SmEtwLogStoreCorruption
 *     SmPrepareForFatalHeapCorruption
 *     SmPrepareForFatalPageError
 *     sub_140B1B730
 *     ViAllocateMapRegisterFile
 *     VslBindNtIum
 *     VslFinalizeLiveDumpInSk
 *     VslFinishStartSecureProcessor
 *     VslpAddLiveDumpBufferChunk
 *     VslpIumPhase0Initialize
 *     VslStartSecureProcessor
 * Callees:
 *     MiGetPhysicalAddress
 */

PHYSICAL_ADDRESS __stdcall MmGetPhysicalAddress(PVOID BaseAddress)
{
  int PhysicalAddress; // eax
  int v3; // [rsp+38h] [rbp+10h] BYREF
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v4 = 0LL;
  PhysicalAddress = MiGetPhysicalAddress((unsigned __int64)BaseAddress, &v4, &v3);
  return (PHYSICAL_ADDRESS)(v4 & -(__int64)(PhysicalAddress != 0));
}
