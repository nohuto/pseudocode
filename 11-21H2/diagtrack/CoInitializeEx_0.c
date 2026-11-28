/*
 * XREFs of CoInitializeEx_0 @ 0x18017C202
 * Callers:
 *     RunDll32Main @ 0x18018AB70 (RunDll32Main.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoInitializeEx_0(LPVOID pvReserved, DWORD dwCoInit)
{
  return CoInitializeEx(pvReserved, dwCoInit);
}
