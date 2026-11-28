/*
 * XREFs of FtpCommandA @ 0x1801A8590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FtpCommandA(
        HINTERNET hConnect,
        BOOL fExpectResponse,
        DWORD dwFlags,
        LPCSTR lpszCommand,
        DWORD_PTR dwContext,
        HINTERNET *phFtpCommand)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
