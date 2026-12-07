/*
 * XREFs of ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_ReleaseCopyConflictInterfaces@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?LaunchConflictDialog@COperationStatusTile@@UEAAJXZ
 *     ?s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@PEAVElement@DirectUI@@PEAKPEAPEAV89@@Z
 * Callees:
 *     ??$IsSubclassOf@VConflictItemTile@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<ConflictItemTile>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<ConflictItemTile>(a1) )
  {
    return a1;
  }
  return v1;
}
