/*
 * XREFs of WlanGetFilterList @ 0x1800ACDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanGetFilterList(
        HANDLE hClientHandle,
        WLAN_FILTER_LIST_TYPE wlanFilterListType,
        PVOID pReserved,
        PDOT11_NETWORK_LIST *ppNetworkList)
{
  return 127;
}
