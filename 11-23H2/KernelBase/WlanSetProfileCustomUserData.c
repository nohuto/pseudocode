/*
 * XREFs of WlanSetProfileCustomUserData @ 0x1800A6160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanSetProfileCustomUserData(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        LPCWSTR strProfileName,
        DWORD dwDataSize,
        const PBYTE pData,
        PVOID pReserved)
{
  return 127;
}
