/*
 * XREFs of CertGetNameStringA @ 0x180185C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall CertGetNameStringA(
        PCCERT_CONTEXT pCertContext,
        DWORD dwType,
        DWORD dwFlags,
        void *pvTypePara,
        LPSTR pszNameString,
        DWORD cchNameString)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
