/*
 * XREFs of WlanSetProfile @ 0x1800AD180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanSetProfile(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        DWORD dwFlags,
        LPCWSTR strProfileXml,
        LPCWSTR strAllUserProfileSecurity,
        BOOL bOverwrite,
        PVOID pReserved,
        DWORD *pdwReasonCode)
{
  return 127;
}
