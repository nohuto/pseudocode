/*
 * XREFs of SHGetIDListFromObject_0 @ 0x18001115D
 * Callers:
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x1801DBDD0 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 *     GetTopLevelNamespaceItem @ 0x1801DC0AC (GetTopLevelNamespaceItem.c)
 *     SimpleToRealIDListWithContext @ 0x1801DD79C (SimpleToRealIDListWithContext.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetIDListFromObject_0(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  return SHGetIDListFromObject(punk, ppidl);
}
