/*
 * XREFs of CertOpenServerOcspResponse @ 0x180185E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HCERT_SERVER_OCSP_RESPONSE __stdcall CertOpenServerOcspResponse(
        PCCERT_CHAIN_CONTEXT pChainContext,
        DWORD dwFlags,
        PCERT_SERVER_OCSP_RESPONSE_OPEN_PARA pOpenPara)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
