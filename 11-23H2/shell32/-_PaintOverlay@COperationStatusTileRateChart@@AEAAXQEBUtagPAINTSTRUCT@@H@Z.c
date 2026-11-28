/*
 * XREFs of ?_PaintOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1801BBA32
 * Callers:
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1801BB840 (-_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1801BA1F2 (-_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x1801BA2EC (-_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z.c)
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1803FD74C (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_PaintOverlay(
        DirectUI::Element **this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  LONG Width; // r14d
  LONG Height; // eax
  int v8; // edi
  int cy; // r15d
  tagRECT rc; // [rsp+30h] [rbp-48h] BYREF

  Width = DirectUI::Element::GetWidth(this[1]);
  Height = DirectUI::Element::GetHeight(this[1]);
  v8 = 0;
  rc.right = Width;
  *(_QWORD *)&rc.left = 0LL;
  rc.bottom = Height;
  cy = Height;
  if ( OffsetRect(&rc, a3, 0) )
    SHFillRectClr(a2->hdc, &rc, *((unsigned int *)this + 50));
  if ( *((_BYTE *)this + 2029) )
  {
    COperationStatusTileRateChart::_DrawIndeterminateOverlay((COperationStatusTileRateChart *)this, a2, a3, Width, cy);
  }
  else
  {
    COperationStatusTileRateChart::_DrawChart((COperationStatusTileRateChart *)this, a2, a3, Width, cy);
    LOBYTE(v8) = *((_BYTE *)this + 2028) != 0;
    COperationStatusTileRateChart::_DrawOverlay((COperationStatusTileRateChart *)this, a2, a3, v8);
  }
}
