/*
 * XREFs of CoInitializeEx_0 @ 0x18016CC62
 * Callers:
 *     RunDll32Main @ 0x18017B850 (RunDll32Main.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoInitializeEx_0(LPVOID pvReserved, DWORD dwCoInit)
{
  return CoInitializeEx(pvReserved, dwCoInit);
}
