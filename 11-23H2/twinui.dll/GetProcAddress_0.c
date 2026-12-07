/*
 * XREFs of GetProcAddress_0
 * Callers:
 *     ?IsProcessShutdownInProgress@@YA_NXZ
 * Callees:
 *     <none>
 */

// attributes: thunk
FARPROC __stdcall GetProcAddress_0(HMODULE hModule, LPCSTR lpProcName)
{
  return GetProcAddress(hModule, lpProcName);
}
