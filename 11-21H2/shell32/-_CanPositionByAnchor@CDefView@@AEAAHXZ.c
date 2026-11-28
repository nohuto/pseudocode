/*
 * XREFs of ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x1802380F0
 * Callers:
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x1802390B0 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1802423B4 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x18023F1D8 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_CanPositionByAnchor(CDefView *this)
{
  int v1; // eax
  char FolderFlags; // al
  unsigned int v4; // ecx

  v1 = *((_DWORD *)this + 202);
  if ( (v1 & 0x40000000) == 0 && (v1 & 0x100) == 0 )
    return 0;
  if ( !(unsigned int)CDefView::_IsPositionedView(this) )
    return 0;
  FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 166));
  v4 = 1;
  if ( (FolderFlags & 1) != 0 )
    return 0;
  return v4;
}
