/*
 * XREFs of RangeMapAddPeImageSections @ 0x180188420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall RangeMapAddPeImageSections(
        PVOID RmapHandle,
        PCWSTR ImageName,
        PVOID MappedImage,
        DWORD MappingBytes,
        DWORD64 ImageBase,
        DWORD64 UserTag,
        DWORD MappingFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
