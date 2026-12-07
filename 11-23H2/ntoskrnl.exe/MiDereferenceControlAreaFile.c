/*
 * XREFs of MiDereferenceControlAreaFile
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
 *     MiParseComAndCetHeaders
 *     MiParseImageLoadConfig
 *     MiUnmapVad
 *     MiUnmapViewOfSection
 *     MmCreateSpecialImageSection
 *     MmExtendSection
 *     MmFlushVirtualMemory
 *     MmGetFileNameForSection
 *     MmIsFileMapped
 *     MmLoadSystemImageEx
 *     MmSectionToSectionObjectPointers
 *     NtAreMappedFilesTheSame
 * Callees:
 *     ObFastDereferenceObjectDeferDelete
 */

void __fastcall MiDereferenceControlAreaFile(__int64 a1, unsigned __int64 a2)
{
  ObFastDereferenceObjectDeferDelete((signed __int64 *)(a1 + 64), a2, 0x63536D4Du);
}
