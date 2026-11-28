/*
 * XREFs of SHGetThreadRef @ 0x180170A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetThreadRef(IUnknown **ppunk)
{
  if ( ppunk )
    *ppunk = 0LL;
  return -2147024769;
}
