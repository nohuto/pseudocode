/*
 * XREFs of WlanGetAvailableNetworkList @ 0x1800ACD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanGetAvailableNetworkList(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        DWORD dwFlags,
        PVOID pReserved,
        PWLAN_AVAILABLE_NETWORK_LIST *ppAvailableNetworkList)
{
  return 127;
}
