/*
 * XREFs of CertAddEncodedCTLToStore @ 0x180185480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertAddEncodedCTLToStore(
        HCERTSTORE hCertStore,
        DWORD dwMsgAndCertEncodingType,
        const BYTE *pbCtlEncoded,
        DWORD cbCtlEncoded,
        DWORD dwAddDisposition,
        PCCTL_CONTEXT *ppCtlContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
