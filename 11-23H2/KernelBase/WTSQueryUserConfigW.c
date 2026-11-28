/*
 * XREFs of WTSQueryUserConfigW @ 0x1801AD630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSQueryUserConfigW(
        LPWSTR pServerName,
        LPWSTR pUserName,
        WTS_CONFIG_CLASS WTSConfigClass,
        LPWSTR *ppBuffer,
        DWORD *pBytesReturned)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
