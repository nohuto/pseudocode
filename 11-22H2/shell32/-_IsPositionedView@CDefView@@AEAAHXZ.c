/*
 * XREFs of ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801B352A
 * Callers:
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801B2F54 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x18036EE80 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180372030 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x18037A8CC (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037F97C (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800079E0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x180380A74 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_IsPositionedView(CDefView *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)((char *)this + 400)) )
    return (unsigned int)CDefView::_IsPositionableView(this) != 0;
  return v2;
}
