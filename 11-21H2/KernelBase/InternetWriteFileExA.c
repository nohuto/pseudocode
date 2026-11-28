/*
 * XREFs of InternetWriteFileExA @ 0x18017B230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetWriteFileExA(
        HINTERNET hFile,
        LPINTERNET_BUFFERSA lpBuffersIn,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
