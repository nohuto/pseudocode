/*
 * XREFs of SHFormatDateTimeW @ 0x1801708D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SHFormatDateTimeW(const FILETIME *pft, DWORD *pdwFlags, LPWSTR pszBuf, UINT cchBuf)
{
  if ( cchBuf )
    *pszBuf = 0;
  return -2147024769;
}
