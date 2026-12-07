/*
 * XREFs of ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z
 *     ?GetAdjacent@FlowUIBase@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$IsSubclassOf@VProgressTile@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<ProgressTile>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<ProgressTile>(a1) )
  {
    return a1;
  }
  return v1;
}
