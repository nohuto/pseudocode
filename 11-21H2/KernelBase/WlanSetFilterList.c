/*
 * XREFs of WlanSetFilterList @ 0x1800AD160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanSetFilterList(
        HANDLE hClientHandle,
        WLAN_FILTER_LIST_TYPE wlanFilterListType,
        const PDOT11_NETWORK_LIST pNetworkList,
        PVOID pReserved)
{
  return 127;
}
