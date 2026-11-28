/*
 * XREFs of CryptSetProvParam @ 0x180151E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptSetProvParam(HCRYPTPROV hProv, DWORD dwParam, const BYTE *pbData, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
