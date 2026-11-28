/*
 * XREFs of InternetWriteFileExW @ 0x18017B260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetWriteFileExW(
        HINTERNET hFile,
        LPINTERNET_BUFFERSW lpBuffersIn,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
