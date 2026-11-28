/*
 * XREFs of FaxGetPageData @ 0x180162370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxGetPageData(
        HANDLE FaxHandle,
        DWORD JobId,
        LPBYTE *Buffer,
        LPDWORD BufferSize,
        LPDWORD ImageWidth,
        LPDWORD ImageHeight)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
