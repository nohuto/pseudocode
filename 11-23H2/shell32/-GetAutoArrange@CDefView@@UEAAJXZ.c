/*
 * XREFs of ?GetAutoArrange@CDefView@@UEAAJXZ @ 0x18036C8A0
 * Callers:
 *     ?GetAutoArrange@CDefView@@WBA@EAAJXZ @ 0x180170860 (-GetAutoArrange@CDefView@@WBA@EAAJXZ.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A3224 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

_BOOL8 __fastcall CDefView::GetAutoArrange(struct IViewSettings **this)
{
  return (IViewSettings_GetFolderFlags(this[168]) & 1) == 0;
}
