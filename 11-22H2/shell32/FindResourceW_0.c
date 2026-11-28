/*
 * XREFs of FindResourceW_0 @ 0x1800F0575
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x180697568 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRSRC __stdcall FindResourceW_0(HMODULE hModule, LPCWSTR lpName, LPCWSTR lpType)
{
  return FindResourceW(hModule, lpName, lpType);
}
