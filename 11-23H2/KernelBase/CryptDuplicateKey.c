/*
 * XREFs of CryptDuplicateKey @ 0x18017EE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptDuplicateKey(HCRYPTKEY hKey, DWORD *pdwReserved, DWORD dwFlags, HCRYPTKEY *phKey)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
