/*
 * XREFs of InternetQueryDataAvailable @ 0x1801A95C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetQueryDataAvailable(
        HINTERNET hFile,
        LPDWORD lpdwNumberOfBytesAvailable,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
