/*
 * XREFs of CreateAutoListParser @ 0x1802A1D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CreateAutoListParser(IID *riid, LPVOID *ppv)
{
  return CoCreateInstance(&GUID_88d96a05_f192_11d4_a65f_0040963251e5, 0LL, 1u, riid, ppv);
}
