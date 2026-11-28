/*
 * XREFs of ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801B399A
 * Callers:
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801B33C4 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x18036E670 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180371820 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x18037A0BC (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037F15C (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x180016610 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x180380254 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_IsPositionedView(CDefView *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)((char *)this + 400)) )
    return (unsigned int)CDefView::_IsPositionableView(this) != 0;
  return v2;
}
