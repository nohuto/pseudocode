/*
 * XREFs of CertFindSubjectInSortedCTL @ 0x180185A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CertFindSubjectInSortedCTL(
        PCRYPT_DATA_BLOB pSubjectIdentifier,
        PCCTL_CONTEXT pCtlContext,
        DWORD dwFlags,
        void *pvReserved,
        PCRYPT_DER_BLOB pEncodedAttributes)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
