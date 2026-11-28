/*
 * XREFs of WlanGetProfileCustomUserData @ 0x1800ACDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanGetProfileCustomUserData(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        LPCWSTR strProfileName,
        PVOID pReserved,
        DWORD *pdwDataSize,
        PBYTE *ppData)
{
  return 127;
}
