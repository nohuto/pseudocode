/*
 * XREFs of CertCreateSelfSignCertificate @ 0x1801582C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCCERT_CONTEXT __stdcall CertCreateSelfSignCertificate(
        HCRYPTPROV_OR_NCRYPT_KEY_HANDLE hCryptProvOrNCryptKey,
        PCERT_NAME_BLOB pSubjectIssuerBlob,
        DWORD dwFlags,
        PCRYPT_KEY_PROV_INFO pKeyProvInfo,
        PCRYPT_ALGORITHM_IDENTIFIER pSignatureAlgorithm,
        PSYSTEMTIME pStartTime,
        PSYSTEMTIME pEndTime,
        PCERT_EXTENSIONS pExtensions)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
