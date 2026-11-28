/*
 * XREFs of CommitUrlCacheEntryW @ 0x18017A530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CommitUrlCacheEntryW(
        LPCWSTR lpszUrlName,
        LPCWSTR lpszLocalFileName,
        FILETIME ExpireTime,
        FILETIME LastModifiedTime,
        DWORD CacheEntryType,
        LPWSTR lpszHeaderInfo,
        DWORD cchHeaderInfo,
        LPCWSTR lpszFileExtension,
        LPCWSTR lpszOriginalUrl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
