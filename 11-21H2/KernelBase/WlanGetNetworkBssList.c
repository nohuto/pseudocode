/*
 * XREFs of WlanGetNetworkBssList @ 0x1800ACDD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanGetNetworkBssList(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        const PDOT11_SSID pDot11Ssid,
        DOT11_BSS_TYPE dot11BssType,
        BOOL bSecurityEnabled,
        PVOID pReserved,
        PWLAN_BSS_LIST *ppWlanBssList)
{
  return 127;
}
