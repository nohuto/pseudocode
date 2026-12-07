/*
 * XREFs of ?OnKeyFocusMoved@CProgressDialogUI@@EEAAXPEAVElement@DirectUI@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsButton@CProgressDialogUI@@AEAA_NPEAVElement@DirectUI@@@Z
 */

void __fastcall CProgressDialogUI::OnKeyFocusMoved(
        CProgressDialogUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  __int64 v6; // rdx

  if ( a2 && CProgressDialogUI::_IsButton(this, a2) )
  {
    DirectUI::Element::SetSelected((__int64)a2, 0LL);
  }
  if ( a3 )
  {
    if ( CProgressDialogUI::_IsButton(this, a3) )
    {
      LOBYTE(v6) = 1;
      DirectUI::Element::SetSelected((__int64)a3, v6);
      *((_QWORD *)this + 45) = a3;
    }
  }
}
