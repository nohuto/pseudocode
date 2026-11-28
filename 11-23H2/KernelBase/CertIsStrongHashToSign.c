/*
 * XREFs of CertIsStrongHashToSign @ 0x180185D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertIsStrongHashToSign(
        PCCERT_STRONG_SIGN_PARA pStrongSignPara,
        LPCWSTR pwszCNGHashAlgid,
        PCCERT_CONTEXT pSigningCert)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
