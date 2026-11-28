/*
 * XREFs of IsUrlCacheEntryExpiredW @ 0x1801A9860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsUrlCacheEntryExpiredW(LPCWSTR lpszUrlName, DWORD dwFlags, FILETIME *pftLastModified)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1;
}
