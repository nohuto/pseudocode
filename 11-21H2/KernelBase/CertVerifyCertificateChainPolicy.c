/*
 * XREFs of CertVerifyCertificateChainPolicy @ 0x180158C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertVerifyCertificateChainPolicy(
        LPCSTR pszPolicyOID,
        PCCERT_CHAIN_CONTEXT pChainContext,
        PCERT_CHAIN_POLICY_PARA pPolicyPara,
        PCERT_CHAIN_POLICY_STATUS pPolicyStatus)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
