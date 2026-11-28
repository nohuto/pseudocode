/*
 * XREFs of ?_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18058E7FC
 * Callers:
 *     ?_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18058E874 (-_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@Dir.c)
 * Callees:
 *     ?OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x180587C30 (-OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLA.c)
 */

int __fastcall IndividualConflictTileElement::_SelectTileCheckbox(
        IndividualConflictTileElement *this,
        struct DirectUI::Element *a2,
        bool a3)
{
  BOOL v4; // edi
  int result; // eax
  int v7; // r8d

  v4 = a3;
  result = DirectUI::Element::SetSelected(a2, a3);
  v7 = 0;
  if ( result >= 0 )
  {
    LOBYTE(v7) = a2 != *((struct DirectUI::Element **)this + 26);
    return IndividualConflictsDialogHWNDElement::OnChildTileUpdatedCheckbox(
             *((_QWORD *)this + 25),
             *((_DWORD *)this + 74),
             (unsigned int)(v7 + 1),
             v4 + 1,
             *((unsigned __int8 *)this + 300));
  }
  return result;
}
