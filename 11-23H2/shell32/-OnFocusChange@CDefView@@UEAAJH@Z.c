/*
 * XREFs of ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x1800B9EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x1800B9EE0 (-_HandleNM_SETFOCUS@CDefView@@AEAAXXZ.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800B9F68 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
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
