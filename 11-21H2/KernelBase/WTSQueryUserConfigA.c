/*
 * XREFs of WTSQueryUserConfigA @ 0x18017FB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSQueryUserConfigA(
        LPSTR pServerName,
        LPSTR pUserName,
        WTS_CONFIG_CLASS WTSConfigClass,
        LPSTR *ppBuffer,
        DWORD *pBytesReturned)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
