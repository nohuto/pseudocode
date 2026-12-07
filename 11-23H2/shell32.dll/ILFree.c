/*
 * XREFs of ILFree
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ILFree(LPITEMIDLIST pidl)
{
  CoTaskMemFree(pidl);
}
