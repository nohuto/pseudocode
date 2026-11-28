/*
 * XREFs of SHRegGetValueW_0 @ 0x180170CA0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

LSTATUS __stdcall SHRegGetValueW_0(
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
