/*
 * XREFs of ??$element_cast@VConflictItemElement@@@@YAPEAVConflictItemElement@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z
 * Callees:
 *     ??$IsSubclassOf@VConflictItemElement@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<ConflictItemElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<ConflictItemElement>(a1) )
  {
    return a1;
  }
  return v1;
}
