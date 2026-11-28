/*
 * XREFs of CryptCATAdminEnumCatalogFromHash @ 0x180195FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HCATINFO __stdcall CryptCATAdminEnumCatalogFromHash(
        HCATADMIN hCatAdmin,
        BYTE *pbHash,
        DWORD cbHash,
        DWORD dwFlags,
        HCATINFO *phPrevCatInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
