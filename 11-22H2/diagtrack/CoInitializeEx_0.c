/*
 * XREFs of CoInitializeEx_0 @ 0x18016D392
 * Callers:
 *     RunDll32Main @ 0x18017BFC0 (RunDll32Main.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoInitializeEx_0(LPVOID pvReserved, DWORD dwCoInit)
{
  return CoInitializeEx(pvReserved, dwCoInit);
}
