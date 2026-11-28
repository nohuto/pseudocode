/*
 * XREFs of SHGetInstanceExplorerStub @ 0x1800EAD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetInstanceExplorerStub(IUnknown **ppunk)
{
  return GetProcessReference(ppunk);
}
