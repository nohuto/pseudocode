/*
 * XREFs of CryptGetUserKey @ 0x18017F060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptGetUserKey(HCRYPTPROV hProv, DWORD dwKeySpec, HCRYPTKEY *phUserKey)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
