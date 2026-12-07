/*
 * XREFs of ??$element_cast@VPauseButton@@@@YAPEAVPauseButton@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ
 * Callees:
 *     ??$IsSubclassOf@VPauseButton@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<PauseButton>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<PauseButton>(a1) )
  {
    return a1;
  }
  return v1;
}
