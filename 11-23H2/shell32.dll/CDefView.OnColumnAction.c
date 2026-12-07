/*
 * XREFs of ?OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z
 *     ?FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 */

__int64 __fastcall CDefView::OnColumnAction(
        struct IViewSettings **this,
        int a2,
        struct _tagpropertykey *a3,
        const struct tagPOINT *a4,
        int a5)
{
  IUnknown *v5; // rsi
  HWND Focus; // rax

  v5 = (IUnknown *)(this - 55);
  if ( a2 )
  {
    Focus = GetFocus();
    CDefView::_DoColumnDropDownMenu(v5, Focus, a3, a4, a5 != 0);
  }
  else
  {
    CDefView::FireColumnHeaderClickedEvent(this - 55, a3);
    CDefView::_DoColumnClicked((CDefView *)v5, a3);
  }
  return 0LL;
}
