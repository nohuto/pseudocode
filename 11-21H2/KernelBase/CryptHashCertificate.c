/*
 * XREFs of CryptHashCertificate @ 0x180159090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptHashCertificate(
        HCRYPTPROV_LEGACY hCryptProv,
        ALG_ID Algid,
        DWORD dwFlags,
        const BYTE *pbEncoded,
        DWORD cbEncoded,
        BYTE *pbComputedHash,
        DWORD *pcbComputedHash)
{
  *pcbComputedHash = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
