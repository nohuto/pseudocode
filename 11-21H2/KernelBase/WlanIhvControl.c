/*
 * XREFs of WlanIhvControl @ 0x1800ACF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanIhvControl(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        WLAN_IHV_CONTROL_TYPE Type,
        DWORD dwInBufferSize,
        PVOID pInBuffer,
        DWORD dwOutBufferSize,
        PVOID pOutBuffer,
        PDWORD pdwBytesReturned)
{
  return 127;
}
