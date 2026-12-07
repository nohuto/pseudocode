/*
 * XREFs of ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 * Callees:
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z
 */

__int64 __fastcall CDefView::_ZoneCheckFrame(CDefView *this, int a2, int a3)
{
  unsigned int v5; // ebx
  unsigned int NeededSecurityAction; // eax

  v5 = 0;
  NeededSecurityAction = CDefView::_GetNeededSecurityAction(this, a3);
  if ( NeededSecurityAction )
  {
    return (unsigned int)CDefView::_ZoneCheck((struct IUnknown **)this, a2, NeededSecurityAction);
  }
  return v5;
}
