/*
 * XREFs of ?GetIconCachePath@@YAJPEAGI@Z @ 0x1800716B8
 * Callers:
 *     IconCacheRestore @ 0x1800722AC (IconCacheRestore.c)
 *     IconCacheSave @ 0x1800B90E8 (IconCacheSave.c)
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
