/*
 * XREFs of SHGetInstanceExplorerStub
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
