/*
 * XREFs of CryptGetMessageCertificates @ 0x1801864E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HCERTSTORE __stdcall CryptGetMessageCertificates(
        DWORD dwMsgAndCertEncodingType,
        HCRYPTPROV_LEGACY hCryptProv,
        DWORD dwFlags,
        const BYTE *pbSignedBlob,
        DWORD cbSignedBlob)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
