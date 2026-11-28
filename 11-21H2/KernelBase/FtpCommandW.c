/*
 * XREFs of FtpCommandW @ 0x18017AB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FtpCommandW(
        HINTERNET hConnect,
        BOOL fExpectResponse,
        DWORD dwFlags,
        LPCWSTR lpszCommand,
        DWORD_PTR dwContext,
        HINTERNET *phFtpCommand)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
