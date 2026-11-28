/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1801B8FB2
 * Callers:
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x1801B7B92 (--_GSimpleTimer@DirectUI@@QEAAPEAXI@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1801B7E08 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801BCA0A (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1803FBDD8 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x1803FD71C (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall DirectUI::SimpleTimer::Stop(DirectUI::SimpleTimer *this)
{
  bool result; // al
  __int64 v3; // rcx

  result = 1;
  v3 = *(_QWORD *)this;
  if ( v3 )
  {
    result = (unsigned int)DeleteHandle(v3) != 0;
    *(_QWORD *)this = 0LL;
  }
  return result;
}
