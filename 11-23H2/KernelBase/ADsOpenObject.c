/*
 * XREFs of ADsOpenObject @ 0x18017DD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall ADsOpenObject(
        LPCWSTR lpszPathName,
        LPCWSTR lpszUserName,
        LPCWSTR lpszPassword,
        DWORD dwReserved,
        const IID *const riid,
        void **ppObject)
{
  if ( ppObject )
    *ppObject = 0LL;
  return -2147024769;
}
