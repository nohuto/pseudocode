/*
 * XREFs of SHGetMalloc @ 0x1801A4850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetMalloc(IMalloc **ppMalloc)
{
  return CoGetMalloc(1u, ppMalloc);
}
