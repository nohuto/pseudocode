/*
 * XREFs of ??$element_cast@VPauseButton@@@@YAPEAVPauseButton@@PEAVElement@DirectUI@@@Z @ 0x18036C8FC
 * Callers:
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ @ 0x180381914 (-_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ @ 0x180381968 (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VPauseButton@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18036C4C8 (--$IsSubclassOf@VPauseButton@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<PauseButton>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<PauseButton>(a1) )
    return a1;
  return v1;
}
