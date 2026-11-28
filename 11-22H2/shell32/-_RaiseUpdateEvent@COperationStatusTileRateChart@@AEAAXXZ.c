/*
 * XREFs of ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801BB75E
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1801BDBF6 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18028B800 (McTemplateU0q_EtwEventWriteTransfer.c)
 */

void __fastcall COperationStatusTileRateChart::_RaiseUpdateEvent(COperationStatusTileRateChart *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      this,
      &OperationManager_EnthusiastMode_TileRateChartUpdate_Info,
      *(unsigned int *)this);
}
