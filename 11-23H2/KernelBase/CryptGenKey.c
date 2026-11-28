/*
 * XREFs of CryptGenKey @ 0x18017EF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptGenKey(HCRYPTPROV hProv, ALG_ID Algid, DWORD dwFlags, HCRYPTKEY *phKey)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
