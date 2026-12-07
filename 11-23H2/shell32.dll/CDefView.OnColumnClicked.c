/*
 * XREFs of ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z
 *     ?FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 */

__int64 __fastcall CDefView::OnColumnClicked(
        CDefView *this,
        int a2,
        struct _tagpropertykey *a3,
        const struct tagPOINT *a4)
{
  IUnknown *v4; // rdi
  HWND Focus; // rax

  v4 = (IUnknown *)((char *)this - 328);
  if ( a2 )
  {
    Focus = GetFocus();
    CDefView::_DoColumnDropDownMenu(v4, Focus, a3, a4, 0);
  }
  else
  {
    CDefView::FireColumnHeaderClickedEvent((struct IViewSettings **)v4, a3);
    CDefView::_DoColumnClicked((CDefView *)v4, a3);
  }
  return 0LL;
}
