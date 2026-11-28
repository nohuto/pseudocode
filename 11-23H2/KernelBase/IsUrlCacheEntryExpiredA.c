/*
 * XREFs of IsUrlCacheEntryExpiredA @ 0x1801A9830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsUrlCacheEntryExpiredA(LPCSTR lpszUrlName, DWORD dwFlags, FILETIME *pftLastModified)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1;
}
