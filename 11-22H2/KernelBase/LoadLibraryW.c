/*
 * XREFs of LoadLibraryW @ 0x1800812B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HMODULE __stdcall LoadLibraryW(LPCWSTR lpLibFileName)
{
  return LoadLibraryExW(lpLibFileName, 0LL, 0);
}
