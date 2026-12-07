/*
 * XREFs of ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnKeyFocusMoved(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  struct DirectUI::Element *AncestorElement; // rax
  struct DirectUI::Element *v6; // rsi
  int v7; // ebp

  if ( a3 )
  {
    AncestorElement = _FindAncestorElement(a3, IndividualConflictTileElement::Class);
    v6 = AncestorElement;
    if ( AncestorElement )
    {
      v7 = *((_DWORD *)AncestorElement + 74);
      if ( *((_DWORD *)this + 105) != v7 )
      {
        if ( *((_DWORD *)this + 107) )
        {
          IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile(this);
        }
      }
      *((_DWORD *)this + 105) = v7;
      *((_BYTE *)this + 424) = DirectUI::Element::IsDescendent(*((_QWORD *)v6 + 26), (__int64)a3);
    }
  }
}
