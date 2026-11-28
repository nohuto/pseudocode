/*
 * XREFs of GetModuleHandleW_0 @ 0x1800A958D
 * Callers:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1803F36C4 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall GetModuleHandleW_0(LPCWSTR lpModuleName)
{
  return GetModuleHandleW(lpModuleName);
}
