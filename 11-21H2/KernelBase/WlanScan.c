/*
 * XREFs of WlanScan @ 0x1800AD130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanScan(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        const PDOT11_SSID pDot11Ssid,
        const PWLAN_RAW_DATA pIeData,
        PVOID pReserved)
{
  return 127;
}
