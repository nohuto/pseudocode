/*
 * XREFs of ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804F4D88
 * Callers:
 *     ?_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804F4AD0 (-_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804F2CBC (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x1804F2E98 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_OnPageDown(DirectUI::BaseScrollViewer **this)
{
  int YOffset; // eax
  unsigned int v3; // r9d
  int v4; // r8d
  int v5; // r10d
  int v6; // r10d
  struct IndividualConflictTileElement *ConflictTileElement; // rax
  __int64 v8; // rcx
  unsigned int v9; // eax
  char v10; // r8
  unsigned int v11; // ebx
  struct DirectUI::Element *v12; // [rsp+30h] [rbp+8h] BYREF

  YOffset = DirectUI::BaseScrollViewer::GetYOffset(this[41]);
  v3 = *((_DWORD *)this + 108);
  v4 = v3 * *((_DWORD *)this + 105);
  if ( v4 < YOffset || (v5 = *((_DWORD *)this + 109), v3 + v4 > v5 + YOffset) || (v6 = v5 - v3, YOffset + v6 - v4 < v3) )
  {
    v9 = v4 + *((_DWORD *)this + 109);
    v10 = *((_BYTE *)this + 424);
    v11 = v9 / v3;
    if ( v9 / v3 >= *((_DWORD *)this + 100) - 1 )
      v11 = *((_DWORD *)this + 100) - 1;
    v12 = 0LL;
    IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
      (IndividualConflictsDialogHWNDElement *)this,
      v11,
      v10,
      &v12);
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v12 + 168LL))(v12);
    DirectUI::BaseScrollViewer::SetYOffset(this[41], *((_DWORD *)this + 108) * (v11 + 1) - *((_DWORD *)this + 109));
  }
  else
  {
    ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                            (IndividualConflictsDialogHWNDElement *)this,
                            (v6 + YOffset) / v3);
    if ( *((_BYTE *)this + 424) )
      v8 = *((_QWORD *)ConflictTileElement + 26);
    else
      v8 = *((_QWORD *)ConflictTileElement + 27);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8);
  }
}
