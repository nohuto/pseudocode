/*
 * XREFs of CryptContextAddRef @ 0x180151B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptContextAddRef(HCRYPTPROV hProv, DWORD *pdwReserved, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
