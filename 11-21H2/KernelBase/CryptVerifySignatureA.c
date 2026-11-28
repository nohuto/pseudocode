/*
 * XREFs of CryptVerifySignatureA @ 0x180151F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptVerifySignatureA(
        HCRYPTHASH hHash,
        const BYTE *pbSignature,
        DWORD dwSigLen,
        HCRYPTKEY hPubKey,
        LPCSTR szDescription,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
