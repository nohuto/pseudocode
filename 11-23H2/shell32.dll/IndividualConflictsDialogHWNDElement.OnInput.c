/*
 * XREFs of ?OnInput@IndividualConflictsDialogHWNDElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnInput(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::InputEvent *a2)
{
  if ( *((_DWORD *)a2 + 4) == 1 )
  {
    IndividualConflictsDialogHWNDElement::_OnKeyboardInput(this, a2);
  }
  DirectUI::HWNDElement::OnInput((__int64)this, (__int64)a2);
}
