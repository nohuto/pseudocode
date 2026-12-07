/*
 * XREFs of ?_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@@Z
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _ILIsParent
 */

_BOOL8 __fastcall CMergedFldrDropTarget::_IsCommonIDList(
        CMergedFldrDropTarget *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  BOOL v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  ppidl = 0LL;
  if ( SHGetSpecialFolderLocation(0LL, 22, &ppidl) < 0
    || (LOBYTE(v2) = ILIsParent(ppidl, a2, 0) != 0, CoTaskMemFree(ppidl), !v2) )
  {
    if ( SHGetSpecialFolderLocation(0LL, 23, &ppidl) < 0
      || (v2 = ILIsParent(ppidl, a2, 0) != 0, CoTaskMemFree(ppidl), !v2) )
    {
      if ( SHGetSpecialFolderLocation(0LL, 25, &ppidl) >= 0 )
      {
        v2 = ILIsParent(ppidl, a2, 0) != 0;
        CoTaskMemFree(ppidl);
      }
    }
  }
  return v2;
}
