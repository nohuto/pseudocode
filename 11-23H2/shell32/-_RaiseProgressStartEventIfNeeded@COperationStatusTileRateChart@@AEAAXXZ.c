/*
 * XREFs of ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801BBB86
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1801BE066 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18028B7B0 (McTemplateU0q_EtwEventWriteTransfer.c)
 */

void __fastcall COperationStatusTileRateChart::_RaiseProgressStartEventIfNeeded(COperationStatusTileRateChart *this)
{
  if ( !*((_BYTE *)this + 2090) && *((_QWORD *)this + 11) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    *((_BYTE *)this + 2090) = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(
        this,
        &OperationManager_EnthusiastMode_TileRateChartProgressStart_Info,
        *(unsigned int *)this);
  }
}
