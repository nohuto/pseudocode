/*
 * XREFs of ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18058E6C8
 * Callers:
 *     ?_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18058E2E0 (-_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x18058C468 (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x18058C644 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_OnPageUp(DirectUI::BaseScrollViewer **this)
{
  int YOffset; // eax
  unsigned int v3; // r9d
  int v4; // r8d
  struct IndividualConflictTileElement *ConflictTileElement; // rax
  __int64 v6; // rcx
  unsigned int v7; // ecx
  unsigned int v8; // edi
  char v9; // r8
  struct DirectUI::Element *v10; // [rsp+30h] [rbp+8h] BYREF

  YOffset = DirectUI::BaseScrollViewer::GetYOffset(this[41]);
  v3 = *((_DWORD *)this + 108);
  v4 = *((_DWORD *)this + 105) * v3;
  if ( v4 < YOffset || v3 + v4 > YOffset + *((_DWORD *)this + 109) || v4 - YOffset < v3 )
  {
    v7 = *((_DWORD *)this + 109);
    if ( v4 > v7 )
      v8 = (v4 + v3 - v7 - 1) / v3;
    else
      v8 = 0;
    v9 = *((_BYTE *)this + 424);
    v10 = 0LL;
    IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
      (IndividualConflictsDialogHWNDElement *)this,
      v8,
      v9,
      &v10);
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v10 + 168LL))(v10);
    DirectUI::BaseScrollViewer::SetYOffset(this[41], *((_DWORD *)this + 108) * v8);
  }
  else
  {
    ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                            (IndividualConflictsDialogHWNDElement *)this,
                            (YOffset + v3 - 1) / v3);
    if ( *((_BYTE *)this + 424) )
      v6 = *((_QWORD *)ConflictTileElement + 26);
    else
      v6 = *((_QWORD *)ConflictTileElement + 27);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 168LL))(v6);
  }
}
