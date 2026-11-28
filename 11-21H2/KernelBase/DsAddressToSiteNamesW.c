/*
 * XREFs of DsAddressToSiteNamesW @ 0x18009D9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsAddressToSiteNamesW(
        LPCWSTR ComputerName,
        DWORD EntryCount,
        PSOCKET_ADDRESS SocketAddresses,
        LPWSTR **SiteNames)
{
  *SiteNames = 0LL;
  return 127;
}
