/*
 * XREFs of WTSSetUserConfigA @ 0x1801AD7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSSetUserConfigA(
        LPSTR pServerName,
        LPSTR pUserName,
        WTS_CONFIG_CLASS WTSConfigClass,
        LPSTR pBuffer,
        DWORD DataLength)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
