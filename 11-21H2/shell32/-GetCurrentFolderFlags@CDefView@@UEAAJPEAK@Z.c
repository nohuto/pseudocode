/*
 * XREFs of ?GetCurrentFolderFlags@CDefView@@UEAAJPEAK@Z @ 0x180226CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::GetCurrentFolderFlags(struct IViewSettings **this, unsigned int *a2)
{
  if ( a2 )
    *a2 = IViewSettings_GetFolderFlags(this[165]);
  return 0LL;
}
