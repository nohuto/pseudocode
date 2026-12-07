/*
 * XREFs of ?GetCurrentFolderFlags@CDefView@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 */

__int64 __fastcall CDefView::GetCurrentFolderFlags(struct IViewSettings **this, unsigned int *a2)
{
  if ( a2 )
  {
    *a2 = IViewSettings_GetFolderFlags(this[168]);
  }
  return 0LL;
}
