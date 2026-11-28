/*
 * XREFs of CertCreateCTLContext @ 0x1801856B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCCTL_CONTEXT __stdcall CertCreateCTLContext(
        DWORD dwMsgAndCertEncodingType,
        const BYTE *pbCtlEncoded,
        DWORD cbCtlEncoded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
