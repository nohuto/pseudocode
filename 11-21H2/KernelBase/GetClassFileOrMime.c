/*
 * XREFs of GetClassFileOrMime @ 0x1801737A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall GetClassFileOrMime(
        LPBC pBC,
        LPCWSTR szFilename,
        LPVOID pBuffer,
        DWORD cbSize,
        LPCWSTR szMime,
        DWORD dwReserved,
        CLSID *pclsid)
{
  if ( pclsid )
    *pclsid = 0LL;
  return -2147024769;
}
