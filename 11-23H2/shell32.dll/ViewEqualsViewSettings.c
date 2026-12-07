/*
 * XREFs of ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 * Callers:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ
 *     SaveTopViewSettings
 * Callees:
 *     ?ViewEqualsViewSettings_FolderFlags@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     ?ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     ?ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     ?ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     ?ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z
 *     ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z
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
      result = ViewEqualsViewSettings_Stacking(punk, a2);
      if ( (_DWORD)result )
      {
        if ( (unsigned int)ViewHasTransientSorting((struct IFolderView2 *)punk)
          || (result = ViewEqualsViewSettings_SortColumns((struct IFolderView2 *)punk, a2), (_DWORD)result) )
        {
          result = ViewEqualsViewSettings_VisibleColumns(punk, a2);
          if ( (_DWORD)result )
          {
            return ViewEqualsViewSettings_FolderFlags((struct IFolderView2 *)punk, a2);
          }
        }
      }
    }
  }
  return result;
}
