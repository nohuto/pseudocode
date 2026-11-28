/*
 * XREFs of DsAddressToSiteNamesExW @ 0x180096710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsAddressToSiteNamesExW(
        LPCWSTR ComputerName,
        DWORD EntryCount,
        PSOCKET_ADDRESS SocketAddresses,
        LPWSTR **SiteNames,
        LPWSTR **SubnetNames)
{
  *SiteNames = 0LL;
  *SubnetNames = 0LL;
  return 127;
}
