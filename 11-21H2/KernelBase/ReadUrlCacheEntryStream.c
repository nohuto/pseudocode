/*
 * XREFs of ReadUrlCacheEntryStream @ 0x18017BE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ReadUrlCacheEntryStream(
        HANDLE hUrlCacheStream,
        DWORD dwLocation,
        LPVOID lpBuffer,
        LPDWORD lpdwLen,
        DWORD Reserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
