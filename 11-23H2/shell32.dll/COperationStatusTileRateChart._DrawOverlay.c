/*
 * XREFs of ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z
 * Callers:
 *     ?_PaintOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z
 * Callees:
 *     ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z
 *     ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z
 */

void __fastcall COperationStatusTileRateChart::_DrawOverlay(
        COperationStatusTileRateChart *a1,
        const struct tagPAINTSTRUCT *a2,
        int a3,
        int a4)
{
  COperationStatusTileRateChart::_DrawOverlayFoundation(a1, a2, a3);
  if ( a4 != 1 )
  {
    COperationStatusTileRateChart::_DrawWaterlineAndCaption(a1, a2, a3);
  }
}
