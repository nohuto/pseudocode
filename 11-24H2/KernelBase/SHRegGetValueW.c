/*
 * XREFs of SHRegGetValueW @ 0x180198680
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

LSTATUS __stdcall SHRegGetValueW(
        HKEY hkey,
        LPCWSTR pszSubKey,
        LPCWSTR pszValue,
        SRRF srrfFlags,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData)
{
  if ( pvData && pcbData && *pcbData && (srrfFlags & 0x20000000) != 0 )
    memset_0(pvData, 0, *pcbData);
  return -2147024769;
}
