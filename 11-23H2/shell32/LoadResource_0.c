/*
 * XREFs of LoadResource_0 @ 0x1800F0881
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x180696B28 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HGLOBAL __stdcall LoadResource_0(HMODULE hModule, HRSRC hResInfo)
{
  return LoadResource(hModule, hResInfo);
}
