/*
 * XREFs of ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ
 * Callers:
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTileRateChart::_DeleteChartSnapshot(COperationStatusTileRateChart *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 254);
  if ( v2 )
  {
    DeleteObject(v2);
    *((_QWORD *)this + 254) = 0LL;
  }
}
