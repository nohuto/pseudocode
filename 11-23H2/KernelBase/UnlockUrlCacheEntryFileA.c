/*
 * XREFs of UnlockUrlCacheEntryFileA @ 0x180187D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UnlockUrlCacheEntryFileA(LPCSTR lpszUrlName, DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
