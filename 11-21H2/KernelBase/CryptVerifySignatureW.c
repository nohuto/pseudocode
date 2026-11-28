/*
 * XREFs of CryptVerifySignatureW @ 0x180151F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptVerifySignatureW(
        HCRYPTHASH hHash,
        const BYTE *pbSignature,
        DWORD dwSigLen,
        HCRYPTKEY hPubKey,
        LPCWSTR szDescription,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
