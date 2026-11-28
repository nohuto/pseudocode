/*
 * XREFs of ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1801B9ED0
 * Callers:
 *     ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x1801B9E7C (-_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z.c)
 * Callees:
 *     ?_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1801B9F62 (-_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawThemeBorder@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1801BA172 (-_DrawThemeBorder@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawOverlayFoundation(
        DirectUI::Element **this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  int cy; // edi
  int Width; // ebx

  cy = DirectUI::Element::GetHeight(this[1]);
  Width = DirectUI::Element::GetWidth(this[1]);
  COperationStatusTileRateChart::_DrawOverlayFrame((COperationStatusTileRateChart *)this, a2, a3, Width, cy);
  COperationStatusTileRateChart::_DrawThemeBorder((COperationStatusTileRateChart *)this, a2, a3, Width, cy);
}
