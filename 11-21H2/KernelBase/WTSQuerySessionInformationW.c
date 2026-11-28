/*
 * XREFs of WTSQuerySessionInformationW @ 0x18017FAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSQuerySessionInformationW(
        HANDLE hServer,
        DWORD SessionId,
        WTS_INFO_CLASS WTSInfoClass,
        LPWSTR *ppBuffer,
        DWORD *pBytesReturned)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
