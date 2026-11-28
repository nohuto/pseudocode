/*
 * XREFs of ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x180384EA0
 * Callers:
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1801B21EC (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180372030 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x180373E40 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18038138C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x18037E82C (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x180384DFC (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 */

__int64 __fastcall CDefView::_ZoneCheckFrame(CDefView *this, int a2, int a3)
{
  unsigned int v5; // ebx
  unsigned int NeededSecurityAction; // eax

  v5 = 0;
  NeededSecurityAction = CDefView::_GetNeededSecurityAction(this, a3);
  if ( NeededSecurityAction )
    return (unsigned int)CDefView::_ZoneCheck((struct IUnknown **)this, a2, NeededSecurityAction);
  return v5;
}
