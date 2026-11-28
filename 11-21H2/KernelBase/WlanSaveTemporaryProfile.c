/*
 * XREFs of WlanSaveTemporaryProfile @ 0x1800AD120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanSaveTemporaryProfile(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        LPCWSTR strProfileName,
        LPCWSTR strAllUserProfileSecurity,
        DWORD dwFlags,
        BOOL bOverWrite,
        PVOID pReserved)
{
  return 127;
}
