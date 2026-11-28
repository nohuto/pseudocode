/*
 * XREFs of WlanRenameProfile @ 0x1800AD110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanRenameProfile(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        LPCWSTR strOldProfileName,
        LPCWSTR strNewProfileName,
        PVOID pReserved)
{
  return 127;
}
