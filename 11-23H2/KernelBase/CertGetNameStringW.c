/*
 * XREFs of CertGetNameStringW @ 0x180185C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall CertGetNameStringW(
        PCCERT_CONTEXT pCertContext,
        DWORD dwType,
        DWORD dwFlags,
        void *pvTypePara,
        LPWSTR pszNameString,
        DWORD cchNameString)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
