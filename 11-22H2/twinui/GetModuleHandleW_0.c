/*
 * XREFs of GetModuleHandleW_0 @ 0x18009B091
 * Callers:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1803F61F4 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall GetModuleHandleW_0(LPCWSTR lpModuleName)
{
  return GetModuleHandleW(lpModuleName);
}
