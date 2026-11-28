/*
 * XREFs of ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@KPEAPEAV2@@Z @ 0x18058E7F4
 * Callers:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18058EB2C (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 * Callees:
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z @ 0x18058F4BC (-_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@Direc.c)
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
           1,
           *((struct DirectUI::Element **)this + 45),
           1);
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
           1,
           *((struct DirectUI::Element **)this + 43),
           1);
    if ( v8 >= 0 )
    {
      *a4 = (struct IndividualConflictTileElement *)*((_QWORD *)this + 43);
      *((_QWORD *)this + 43) = a2;
      *((_DWORD *)this + 107) = 1;
    }
  }
  return (unsigned int)v8;
}
