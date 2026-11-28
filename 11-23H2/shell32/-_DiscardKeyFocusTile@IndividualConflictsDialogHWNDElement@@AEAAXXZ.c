/*
 * XREFs of ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18058B96C
 * Callers:
 *     ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x180588160 (-OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x18058BB88 (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18002AAB0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x180588A74 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18058E938 (-_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18058EFE0 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile(struct DirectUI::Element **this)
{
  IndividualConflictsDialogHWNDElement *v2; // rcx
  struct DirectUI::Element *v3; // rdi
  IndividualConflictsDialogHWNDElement *v4; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 107) )
  {
    v4 = (IndividualConflictsDialogHWNDElement *)this;
    v5 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, &v5);
    if ( *((_DWORD *)this + 107) == 1 )
      v3 = this[43];
    else
      v3 = this[45];
    IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(v2, v3, 0);
    IndividualConflictTileElement::ResetTileContentToDiscovering(v3, -1, 0, 0);
    *((_DWORD *)this + 107) = 0;
    IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights((IndividualConflictsDialogHWNDElement *)this);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v4);
  }
}
