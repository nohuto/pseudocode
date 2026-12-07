/*
 * XREFs of ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 * Callers:
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z
 *     ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z
 * Callees:
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile(struct DirectUI::Element **this)
{
  IndividualConflictsDialogHWNDElement *v2; // rcx
  struct DirectUI::Element *v3; // rdi
  IndividualConflictsDialogHWNDElement *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 107) )
  {
    v4 = (IndividualConflictsDialogHWNDElement *)this;
    v5 = 0;
    DirectUI::Element::StartDefer((__int64)this, (__int64)&v5);
    if ( *((_DWORD *)this + 107) == 1 )
    {
      v3 = this[43];
    }
    else
    {
      v3 = this[45];
    }
    IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(v2, v3, 0);
    IndividualConflictTileElement::ResetTileContentToDiscovering(v3, -1, 0, 0);
    *((_DWORD *)this + 107) = 0;
    IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights((IndividualConflictsDialogHWNDElement *)this);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v4);
  }
}
