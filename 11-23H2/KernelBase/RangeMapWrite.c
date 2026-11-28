/*
 * XREFs of RangeMapWrite @ 0x180188480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall RangeMapWrite(
        PVOID RmapHandle,
        DWORD64 Offset,
        PVOID Buffer,
        DWORD RequestBytes,
        DWORD Flags,
        PDWORD DoneBytes)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
