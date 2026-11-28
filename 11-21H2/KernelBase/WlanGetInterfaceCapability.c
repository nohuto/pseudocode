/*
 * XREFs of WlanGetInterfaceCapability @ 0x1800ACDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanGetInterfaceCapability(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        PVOID pReserved,
        PWLAN_INTERFACE_CAPABILITY *ppCapability)
{
  return 127;
}
