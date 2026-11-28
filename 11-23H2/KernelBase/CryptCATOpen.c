/*
 * XREFs of CryptCATOpen @ 0x1801ABAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall CryptCATOpen(
        LPWSTR pwszFileName,
        DWORD fdwOpenFlags,
        HCRYPTPROV hProv,
        DWORD dwPublicVersion,
        DWORD dwEncodingType)
{
  RtlSetLastWin32Error(0x7Fu);
  return (HANDLE)-1LL;
}
