/*
 * XREFs of GetModuleHandleW_0 @ 0x18009AF41
 * Callers:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1803F5E14 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall GetModuleHandleW_0(LPCWSTR lpModuleName)
{
  return GetModuleHandleW(lpModuleName);
}
