/*
 * XREFs of CommitUrlCacheEntryA @ 0x1801A7FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CommitUrlCacheEntryA(
        LPCSTR lpszUrlName,
        LPCSTR lpszLocalFileName,
        FILETIME ExpireTime,
        FILETIME LastModifiedTime,
        DWORD CacheEntryType,
        LPBYTE lpHeaderInfo,
        DWORD cchHeaderInfo,
        LPCSTR lpszFileExtension,
        LPCSTR lpszOriginalUrl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
