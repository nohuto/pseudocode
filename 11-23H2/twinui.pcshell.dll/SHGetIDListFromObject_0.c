/*
 * XREFs of SHGetIDListFromObject_0
 * Callers:
 *     SHFullIDListFromFolderAndRelativeItem
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetIDListFromObject_0(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  return SHGetIDListFromObject(punk, ppidl);
}
