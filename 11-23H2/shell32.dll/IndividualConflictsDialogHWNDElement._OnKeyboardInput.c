/*
 * XREFs of ?_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z
 * Callers:
 *     ?OnInput@IndividualConflictsDialogHWNDElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 */

void __fastcall IndividualConflictsDialogHWNDElement::_OnKeyboardInput(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::KeyboardEvent *a2)
{
  __int64 v4; // r8

  if ( *((_DWORD *)a2 + 3) == 1
    && !*((_DWORD *)a2 + 5)
    && (unsigned __int8)DirectUI::Element::IsDescendent(*((_QWORD *)this + 44), *(_QWORD *)a2) )
  {
    if ( *((_WORD *)a2 + 16) == 33 )
    {
      IndividualConflictsDialogHWNDElement::_OnPageUp(this);
    }
    else
    {
      if ( *((_WORD *)a2 + 16) != 34 )
      {
        return;
      }
      IndividualConflictsDialogHWNDElement::_OnPageDown(this);
    }
    LOBYTE(v4) = 1;
    DirectUI::HWNDElement::ShowUIState((__int64)this, 0LL, v4);
  }
}
