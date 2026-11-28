/*
 * XREFs of CryptHashData @ 0x18017F090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptHashData(HCRYPTHASH hHash, const BYTE *pbData, DWORD dwDataLen, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
