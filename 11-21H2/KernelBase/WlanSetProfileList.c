/*
 * XREFs of WlanSetProfileList @ 0x1800AD1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanSetProfileList(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        DWORD dwItems,
        LPCWSTR *strProfileNames,
        PVOID pReserved)
{
  return 127;
}
