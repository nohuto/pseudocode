/*
 * XREFs of ??$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z
 *     ?_Initialize@OperationTileElement@@AEAAJAEBVCDUIResourceManager@@@Z
 * Callees:
 *     ??$IsSubclassOf@VOperationTileHeader@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<OperationTileHeader>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<OperationTileHeader>(a1) )
  {
    return a1;
  }
  return v1;
}
