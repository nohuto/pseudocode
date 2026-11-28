/*
 * XREFs of WTSSendMessageA @ 0x18017FC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSSendMessageA(
        HANDLE hServer,
        DWORD SessionId,
        LPSTR pTitle,
        DWORD TitleLength,
        LPSTR pMessage,
        DWORD MessageLength,
        DWORD Style,
        DWORD Timeout,
        DWORD *pResponse,
        BOOL bWait)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
