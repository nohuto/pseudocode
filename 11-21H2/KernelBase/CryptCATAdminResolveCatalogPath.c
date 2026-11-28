/*
 * XREFs of CryptCATAdminResolveCatalogPath @ 0x18017DF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptCATAdminResolveCatalogPath(
        HCATADMIN hCatAdmin,
        WCHAR *pwszCatalogFile,
        CATALOG_INFO *psCatInfo,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
