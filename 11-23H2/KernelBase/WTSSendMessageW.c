/*
 * XREFs of WTSSendMessageW @ 0x1801AD720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSSendMessageW(
        HANDLE hServer,
        DWORD SessionId,
        LPWSTR pTitle,
        DWORD TitleLength,
        LPWSTR pMessage,
        DWORD MessageLength,
        DWORD Style,
        DWORD Timeout,
        DWORD *pResponse,
        BOOL bWait)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
