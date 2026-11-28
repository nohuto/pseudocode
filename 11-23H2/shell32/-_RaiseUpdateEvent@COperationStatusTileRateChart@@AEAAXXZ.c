/*
 * XREFs of ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801BBBCE
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1801BE066 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18028B7B0 (McTemplateU0q_EtwEventWriteTransfer.c)
 */

void __fastcall COperationStatusTileRateChart::_RaiseUpdateEvent(COperationStatusTileRateChart *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      this,
      &OperationManager_EnthusiastMode_TileRateChartUpdate_Info,
      *(unsigned int *)this);
}
