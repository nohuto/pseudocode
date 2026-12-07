/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 * Callers:
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z
 * Callees:
 *     <none>
 */

bool __fastcall DirectUI::SimpleTimer::Stop(DirectUI::SimpleTimer *this)
{
  bool result; // al

  result = 1;
  if ( *(_QWORD *)this )
  {
    result = (unsigned int)DeleteHandle() != 0;
    *(_QWORD *)this = 0LL;
  }
  return result;
}
