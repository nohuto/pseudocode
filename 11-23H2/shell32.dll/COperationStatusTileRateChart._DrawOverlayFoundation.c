/*
 * XREFs of ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z
 * Callers:
 *     ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z
 * Callees:
 *     ?_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 *     ?_DrawThemeBorder@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 */

void __fastcall COperationStatusTileRateChart::_DrawOverlayFoundation(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  LONG cy; // edi
  int Width; // ebx

  cy = DirectUI::Element::GetHeight(*((_QWORD *)this + 1));
  Width = DirectUI::Element::GetWidth(*((_QWORD *)this + 1));
  COperationStatusTileRateChart::_DrawOverlayFrame(this, a2, a3, Width, cy);
  COperationStatusTileRateChart::_DrawThemeBorder(this, a2, a3, Width, cy);
}
