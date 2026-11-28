/*
 * XREFs of WlanGetSupportedDeviceServices @ 0x1800ACE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanGetSupportedDeviceServices(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        PWLAN_DEVICE_SERVICE_GUID_LIST *ppDevSvcGuidList)
{
  return 127;
}
