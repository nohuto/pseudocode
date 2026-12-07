/*
 * XREFs of GetModuleHandleW_0
 * Callers:
 *     ?IsProcessShutdownInProgress@@YA_NXZ
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall GetModuleHandleW_0(LPCWSTR lpModuleName)
{
  return GetModuleHandleW(lpModuleName);
}
