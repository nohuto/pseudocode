/*
 * XREFs of CryptGenRandom @ 0x18017EFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptGenRandom(HCRYPTPROV hProv, DWORD dwLen, BYTE *pbBuffer)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
