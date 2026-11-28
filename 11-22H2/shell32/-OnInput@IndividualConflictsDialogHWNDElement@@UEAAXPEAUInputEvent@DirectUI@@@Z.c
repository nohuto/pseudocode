/*
 * XREFs of ?OnInput@IndividualConflictsDialogHWNDElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180588A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18058E2E0 (-_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnInput(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::InputEvent *a2)
{
  if ( *((_DWORD *)a2 + 4) == 1 )
    IndividualConflictsDialogHWNDElement::_OnKeyboardInput(this, a2);
  DirectUI::HWNDElement::OnInput(this, a2);
}
