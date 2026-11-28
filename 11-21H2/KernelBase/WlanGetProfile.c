/*
 * XREFs of WlanGetProfile @ 0x1800ACDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanGetProfile(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        LPCWSTR strProfileName,
        PVOID pReserved,
        LPWSTR *pstrProfileXml,
        DWORD *pdwFlags,
        DWORD *pdwGrantedAccess)
{
  return 127;
}
