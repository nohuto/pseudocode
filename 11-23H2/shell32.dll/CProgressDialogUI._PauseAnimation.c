/*
 * XREFs of ?_PauseAnimation@CProgressDialogUI@@AEAAXH@Z
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CProgressDialogUI::_PauseAnimation(CProgressDialogUI *this, int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Movie *Descendent; // rcx

  if ( *((_DWORD *)this + 99) && *((_DWORD *)this + 96) )
  {
    v4 = StrToID((__int64)L"headeranimation");
    Descendent = (DirectUI::Movie *)DirectUI::Element::FindDescendent((__int64)this, v4);
    if ( a2 )
    {
      DirectUI::Movie::Pause((__int64)Descendent);
    }
    else
    {
      DirectUI::Movie::Resume(Descendent);
    }
  }
}
