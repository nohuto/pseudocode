/*
 * XREFs of WlanGetProfileList @ 0x1800A5DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanGetProfileList(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        PVOID pReserved,
        PWLAN_PROFILE_INFO_LIST *ppProfileList)
{
  return 127;
}
