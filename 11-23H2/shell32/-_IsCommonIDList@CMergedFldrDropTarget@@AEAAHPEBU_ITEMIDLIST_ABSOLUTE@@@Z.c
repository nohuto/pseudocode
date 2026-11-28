/*
 * XREFs of ?_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180458548
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180454760 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@@Z @ 0x180458664 (-_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@.c)
 * Callees:
 *     _ILIsParent @ 0x180057BD0 (_ILIsParent.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
