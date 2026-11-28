/*
 * XREFs of ?OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z @ 0x18011A310
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x18011B6C0 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z.c)
 *     ?FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x18036CD3C (-FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x18037B92C (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CDefView::OnColumnAction(
        CDefView *this,
        int a2,
        const struct _tagpropertykey *a3,
        const struct tagPOINT *a4,
        int a5)
{
  IUnknown *v5; // rsi
  HWND Focus; // rax

  v5 = (IUnknown *)((char *)this - 440);
  if ( a2 )
  {
    Focus = GetFocus();
    CDefView::_DoColumnDropDownMenu(v5, Focus, a3, a4, a5 != 0);
  }
  else
  {
    CDefView::FireColumnHeaderClickedEvent((CDefView *)((char *)this - 440), a3);
    CDefView::_DoColumnClicked((CDefView *)v5, a3);
  }
  return 0LL;
}
