/*
 * XREFs of WSCInstallProviderAndChains64_32 @ 0x1801999D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSCInstallProviderAndChains64_32(
        LPGUID lpProviderId,
        const LPWSTR lpszProviderDllPath,
        const LPWSTR lpszProviderDllPath32,
        const LPWSTR lpszLspName,
        DWORD dwServiceFlags,
        LPWSAPROTOCOL_INFOW lpProtocolInfoList,
        DWORD dwNumberOfEntries,
        LPDWORD lpdwCatalogEntryId,
        LPINT lpErrno)
{
  *lpErrno = 127;
  return -1;
}
