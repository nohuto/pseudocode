/*
 * XREFs of ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180328624
 * Callers:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x1803292BC (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 *     SaveTopViewSettings @ 0x180329900 (SaveTopViewSettings.c)
 * Callees:
 *     ?ViewEqualsViewSettings_FolderFlags@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1803286B0 (-ViewEqualsViewSettings_FolderFlags@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18032874C (-ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18032886C (-ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180328A30 (-ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180328B08 (-ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180328BE8 (-ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z @ 0x180328F80 (-ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z.c)
 *     ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z @ 0x180328F98 (-ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ViewEqualsViewSettings(IUnknown *punk, struct ITopViewDescription *a2)
{
  __int64 result; // rax

  result = ViewEqualsViewSettings_ViewModeAndIconSize((struct IFolderView2 *)punk, a2);
  if ( (_DWORD)result )
  {
    if ( (unsigned int)ViewHasTransientGrouping((struct IFolderView2 *)punk)
      || (result = ViewEqualsViewSettings_Grouping(punk, a2), (_DWORD)result) )
    {
      result = ViewEqualsViewSettings_Stacking((struct IFolderView2 *)punk, a2);
      if ( (_DWORD)result )
      {
        if ( (unsigned int)ViewHasTransientSorting((struct IFolderView2 *)punk)
          || (result = ViewEqualsViewSettings_SortColumns((struct IFolderView2 *)punk, a2), (_DWORD)result) )
        {
          result = ViewEqualsViewSettings_VisibleColumns((struct IFolderView2 *)punk, a2);
          if ( (_DWORD)result )
            return ViewEqualsViewSettings_FolderFlags((struct IFolderView2 *)punk, a2);
        }
      }
    }
  }
  return result;
}
