/*
 * XREFs of InternetWriteFile @ 0x18017A4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetWriteFile(
        HINTERNET hFile,
        LPCVOID lpBuffer,
        DWORD dwNumberOfBytesToWrite,
        LPDWORD lpdwNumberOfBytesWritten)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
