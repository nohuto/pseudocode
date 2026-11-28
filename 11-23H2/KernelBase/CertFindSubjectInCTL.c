/*
 * XREFs of CertFindSubjectInCTL @ 0x180185A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCTL_ENTRY __stdcall CertFindSubjectInCTL(
        DWORD dwEncodingType,
        DWORD dwSubjectType,
        void *pvSubject,
        PCCTL_CONTEXT pCtlContext,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
