/*
 * XREFs of IsUrlCacheEntryExpiredA @ 0x18017BD90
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
