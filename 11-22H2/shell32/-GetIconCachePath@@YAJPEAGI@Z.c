/*
 * XREFs of ?GetIconCachePath@@YAJPEAGI@Z @ 0x180095238
 * Callers:
 *     IconCacheSave @ 0x180094044 (IconCacheSave.c)
 *     IconCacheRestore @ 0x180095034 (IconCacheRestore.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall GetIconCachePath(PWSTR pszPath)
{
  HRESULT result; // eax

  result = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0x8000LL, 0LL, pszPath, 260);
  if ( result >= 0 )
    return PathCchAppend(pszPath, 0x104uLL, L"IconCache.db");
  return result;
}
