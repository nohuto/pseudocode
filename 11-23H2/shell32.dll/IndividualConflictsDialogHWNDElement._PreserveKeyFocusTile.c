/*
 * XREFs of ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@KPEAPEAV2@@Z
 * Callers:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 * Callees:
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_PreserveKeyFocusTile(
        IndividualConflictsDialogHWNDElement *this,
        struct IndividualConflictTileElement *a2,
        unsigned int a3,
        struct IndividualConflictTileElement **a4)
{
  unsigned int v4; // eax
  int v8; // edx

  v4 = *((_DWORD *)this + 105);
  *a4 = 0LL;
  if ( v4 >= a3 )
  {
    v8 = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
           this,
           a2,
           1u,
           *((struct DirectUI::Element **)this + 45),
           1u);
    if ( v8 >= 0 )
    {
      *a4 = (struct IndividualConflictTileElement *)*((_QWORD *)this + 45);
      *((_QWORD *)this + 45) = a2;
      *((_DWORD *)this + 107) = 2;
    }
  }
  else
  {
    v8 = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
           this,
           a2,
           1u,
           *((struct DirectUI::Element **)this + 43),
           1u);
    if ( v8 >= 0 )
    {
      *a4 = (struct IndividualConflictTileElement *)*((_QWORD *)this + 43);
      *((_QWORD *)this + 43) = a2;
      *((_DWORD *)this + 107) = 1;
    }
  }
  return (unsigned int)v8;
}
