/*
 * XREFs of MiReferenceControlAreaFile
 * Callers:
 *     MiAllocateFileExtents
 *     MiAllowImageMap
 *     MiCreateSectionCommon
 *     MiDriverLoadSucceeded
 *     MiFillMapFileInfo
 *     MiLoadUserSymbols
 *     MiLogRelocationFaults
 *     MiMapImageForEnclaveUse
 *     MiMapImageInSystemSpace
 *     MiMapViewOfImageSection
 *     MiParseComAndCetHeaders
 *     MiParseImageLoadConfig
 *     MiUnmapVad
 *     MiUnmapViewOfSection
 *     MmCreateSpecialImageSection
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmExtendSection
 *     MmFlushVirtualMemory
 *     MmGetFileNameForAddress
 *     MmGetFileNameForSection
 *     MmIsFileMapped
 *     MmLoadSystemImageEx
 *     MmQueryVirtualMemory
 *     MmSectionToSectionObjectPointers
 *     NtAreMappedFilesTheSame
 * Callees:
 *     MiReferenceControlAreaFileWithTag
 */

unsigned __int64 __fastcall MiReferenceControlAreaFile(__int64 a1)
{
  return MiReferenceControlAreaFileWithTag(a1, 0x63536D4Du);
}
