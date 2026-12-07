/*
 * XREFs of RtlClearAllBits
 * Callers:
 *     BgpFwInitializeReservePool
 *     CmCheckRegistry
 *     EtwpUpdateStackTracing
 *     HalpCheckLowMemoryPreSleep
 *     HalpIommuInitializeAll
 *     HalpIrtExtendRemappingRange
 *     HvpPerformLogFileRecovery
 *     HvResetDirtyData
 *     HvStoreModifiedData
 *     MiCaptureImageExceptionValues
 *     MiCheckPatchesInSupportedSections
 *     MiExpandPartitionIds
 *     MiGetNewSessionId
 *     MiInitializePrivateFixupBitmap
 *     MiPrepareToHotPatchImage
 *     MmStoreRegister
 *     PopAllocateHiberContext
 *     SepAddLuidToIndexEntry
 *     SepGetLowBoxNumberEntry
 *     SepInitializeLowBoxNumberTable
 *     SmcStoreResize
 *     ViAllocateContiguousMemory
 * Callees:
 *     memset
 */

void __stdcall RtlClearAllBits(PRTL_BITMAP BitMapHeader)
{
  memset(BitMapHeader->Buffer, 0, 4 * ((BitMapHeader->SizeOfBitMap >> 5) + ((BitMapHeader->SizeOfBitMap & 0x1F) != 0)));
}
