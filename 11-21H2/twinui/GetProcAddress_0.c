/*
 * XREFs of GetProcAddress_0 @ 0x1800A9575
 * Callers:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1803F36C4 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
FARPROC __stdcall GetProcAddress_0(HMODULE hModule, LPCSTR lpProcName)
{
  return GetProcAddress(hModule, lpProcName);
}
