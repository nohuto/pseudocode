/*
 * XREFs of WTSSetUserConfigW @ 0x18017FCF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSSetUserConfigW(
        LPWSTR pServerName,
        LPWSTR pUserName,
        WTS_CONFIG_CLASS WTSConfigClass,
        LPWSTR pBuffer,
        DWORD DataLength)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
