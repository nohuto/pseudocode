/*
 * XREFs of MiVadDeleted
 * Callers:
 *     MiAllocateFromSubAllocatedRegion
 *     MiAllocateVirtualMemory
 *     MiCleanVad
 *     MiFinishPlaceholderVadReplacement
 *     MiGetVadForHotPatchInProgress
 *     MiHotPatchProcess
 *     MiLoadSectionIntoVsmEnclave
 *     MiLockVadRange
 *     MiMarkSharedImageCfgBits
 *     MiPopulateCfgBitMap
 *     MiPrepareToHotPatchVad
 *     MiPrepareVadDelete
 *     MiProcessPatchImageCfg
 *     MiReturnPageTablePageCommitment
 *     MmCleanProcessAddressSpace
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmIsFileMapped
 *     MmQueryVirtualMemory
 *     NtAreMappedFilesTheSame
 * Callees:
 *     <none>
 */

__int64 __fastcall MiVadDeleted(__int64 a1)
{
  return (*(_DWORD *)(a1 + 48) >> 2) & 1;
}
