/*
 * XREFs of ?s_IndexInRange@IndividualConflictsDialogHWNDElement@@CA_NKKK@Z @ 0x18058F4A8
 * Callers:
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x18058BB88 (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x18058BD64 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 * Callees:
 *     <none>
 */

bool __fastcall IndividualConflictsDialogHWNDElement::s_IndexInRange(unsigned int a1, unsigned int a2, int a3)
{
  return a1 >= a2 && a1 < a2 + a3;
}
