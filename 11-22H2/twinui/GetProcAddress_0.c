/*
 * XREFs of GetProcAddress_0 @ 0x18009B079
 * Callers:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1803F61F4 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
FARPROC __stdcall GetProcAddress_0(HMODULE hModule, LPCSTR lpProcName)
{
  return GetProcAddress(hModule, lpProcName);
}
