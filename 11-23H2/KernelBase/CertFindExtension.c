/*
 * XREFs of CertFindExtension @ 0x1801859B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCERT_EXTENSION __stdcall CertFindExtension(LPCSTR pszObjId, DWORD cExtensions, CERT_EXTENSION rgExtensions[])
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
