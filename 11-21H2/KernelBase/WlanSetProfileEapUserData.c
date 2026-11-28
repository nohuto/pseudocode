/*
 * XREFs of WlanSetProfileEapUserData @ 0x1800AD1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanSetProfileEapUserData(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        LPCWSTR strProfileName,
        EAP_METHOD_TYPE *eapType,
        DWORD dwFlags,
        DWORD dwEapUserDataSize,
        const LPBYTE pbEapUserData,
        PVOID pReserved)
{
  return 127;
}
