/*
 * XREFs of ?_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x18037FBD8
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1803842CC (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18024662C (McTemplateU0q_EtwEventWriteTransfer.c)
 */

void __fastcall COperationStatusTileRateChart::_RaiseRescaleEvent(COperationStatusTileRateChart *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      (__int64)this,
      &OperationManager_EnthusiastMode_TileRateChartRescale_Info,
      *(unsigned int *)this);
}
