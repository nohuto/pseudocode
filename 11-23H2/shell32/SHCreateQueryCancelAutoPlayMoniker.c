/*
 * XREFs of SHCreateQueryCancelAutoPlayMoniker @ 0x180362F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCreateQueryCancelAutoPlayMoniker(IMoniker **ppmoniker)
{
  return CreateClassMoniker(&CLSID_QueryCancelAutoPlay, ppmoniker);
}
