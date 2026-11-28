/*
 * XREFs of UnlockUrlCacheEntryFileW @ 0x18017F150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UnlockUrlCacheEntryFileW(LPCWSTR lpszUrlName, DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
