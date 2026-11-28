/*
 * XREFs of ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x180380254
 * Callers:
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801B399A (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x18036FAD0 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037F15C (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800D50C8 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::_IsPositionableView(struct IViewSettings **this)
{
  int ViewMode; // eax
  unsigned int v3; // edx

  ViewMode = IViewSettings_GetViewMode(this[169]);
  if ( ((_DWORD)this[108] & 0x20000000) != 0 )
    return 0;
  v3 = 1;
  if ( (unsigned int)(ViewMode - 1) > 1 && (unsigned int)(ViewMode - 5) > 2 )
    return 0;
  return v3;
}
