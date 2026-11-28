/*
 * XREFs of ?_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AEAAJKKPEAK0@Z @ 0x18058BDC4
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x18058F678 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_ComputeRealizedTileRangeComplement(
        IndividualConflictsDialogHWNDElement *this,
        int a2,
        int a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v5; // r10d
  unsigned int v6; // ebx
  int v7; // eax

  *a4 = 0;
  v5 = -2147024809;
  *a5 = 0;
  v6 = *((_DWORD *)this + 103);
  if ( a2 == v6 )
  {
    *a4 = v6 + a3;
    v7 = *((_DWORD *)this + 102);
LABEL_5:
    v5 = 0;
    *a5 = v7 - a3;
    return v5;
  }
  if ( a2 + a3 == v6 + *((_DWORD *)this + 102) )
  {
    *a4 = v6;
    v7 = *((_DWORD *)this + 102);
    goto LABEL_5;
  }
  return v5;
}
