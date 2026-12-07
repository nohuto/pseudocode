/*
 * XREFs of ?_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z
 * Callers:
 *     ?_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z
 * Callees:
 *     ?OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z
 */

__int64 __fastcall IndividualConflictTileElement::_SelectTileCheckbox(
        IndividualConflictTileElement *this,
        struct DirectUI::Element *a2,
        unsigned __int8 a3)
{
  struct DirectUI::Element *v3; // rsi
  int v4; // edi
  __int64 result; // rax
  int v7; // r8d

  v3 = a2;
  v4 = a3;
  LOBYTE(a2) = a3;
  result = DirectUI::Element::SetSelected((__int64)v3, (__int64)a2);
  v7 = 0;
  if ( (int)result >= 0 )
  {
    LOBYTE(v7) = v3 != *((struct DirectUI::Element **)this + 26);
    return IndividualConflictsDialogHWNDElement::OnChildTileUpdatedCheckbox(
             *((_QWORD *)this + 25),
             *((_DWORD *)this + 74),
             (unsigned int)(v7 + 1),
             v4 + 1,
             *((unsigned __int8 *)this + 300));
  }
  return result;
}
