/*
 * XREFs of ?_CanPositionByAnchor@CDefView@@AEAAHXZ
 * Callers:
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z
 * Callees:
 *     ?_IsPositionedView@CDefView@@AEAAHXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 */

__int64 __fastcall CDefView::_CanPositionByAnchor(CDefView *this)
{
  int v2; // eax
  char FolderFlags; // al
  unsigned int v4; // ecx

  v2 = *((_DWORD *)this + 216);
  if ( (v2 & 0x40000000) == 0 && (v2 & 0x100) == 0 )
  {
    return 0;
  }
  if ( !(unsigned int)CDefView::_IsPositionedView((struct IViewSettings **)this) )
  {
    return 0;
  }
  FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 169));
  v4 = 1;
  if ( (FolderFlags & 1) != 0 )
  {
    return 0;
  }
  return v4;
}
