/*
 * XREFs of CertFindCTLInStore @ 0x180185920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCCTL_CONTEXT __stdcall CertFindCTLInStore(
        HCERTSTORE hCertStore,
        DWORD dwMsgAndCertEncodingType,
        DWORD dwFindFlags,
        DWORD dwFindType,
        const void *pvFindPara,
        PCCTL_CONTEXT pPrevCtlContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
