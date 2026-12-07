/*
 * XREFs of ?GetAutoArrange@CDefView@@UEAAJXZ
 * Callers:
 *     ?GetAutoArrange@CDefView@@WBA@EAAJXZ
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 */

_BOOL8 __fastcall CDefView::GetAutoArrange(struct IViewSettings **this)
{
  return (IViewSettings_GetFolderFlags(this[168]) & 1) == 0;
}
