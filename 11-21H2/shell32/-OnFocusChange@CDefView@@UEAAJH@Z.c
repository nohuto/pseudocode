/*
 * XREFs of ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x18005FF00
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18005FF30 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x18005FF74 (-_HandleNM_SETFOCUS@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::OnFocusChange(CDefView *this, int a2)
{
  CDefView *v2; // rcx

  v2 = (CDefView *)((char *)this - 328);
  if ( a2 )
    CDefView::_HandleNM_SETFOCUS(v2);
  else
    CDefView::_OnStateChange(v2, 1u);
  return 0LL;
}
