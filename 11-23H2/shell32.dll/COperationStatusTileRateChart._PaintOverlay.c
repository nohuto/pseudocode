/*
 * XREFs of ?_PaintOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z
 * Callers:
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z
 * Callees:
 *     ?_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 *     ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z
 *     __security_check_cookie
 */

void __fastcall COperationStatusTileRateChart::_PaintOverlay(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  LONG Width; // r14d
  LONG Height; // eax
  int v8; // edi
  int v9; // r15d
  __int64 cy; // [rsp+20h] [rbp-58h]
  tagRECT rc; // [rsp+30h] [rbp-48h] BYREF

  Width = DirectUI::Element::GetWidth(*((_QWORD *)this + 1));
  Height = DirectUI::Element::GetHeight(*((_QWORD *)this + 1));
  v8 = 0;
  rc.right = Width;
  *(_QWORD *)&rc.left = 0LL;
  rc.bottom = Height;
  v9 = Height;
  if ( OffsetRect(&rc, a3, 0) )
  {
    SHFillRectClr((__int64)a2->hdc, (__int64)&rc, *((unsigned int *)this + 50));
  }
  if ( *((_BYTE *)this + 2029) )
  {
    COperationStatusTileRateChart::_DrawIndeterminateOverlay(this, a2, a3, Width, v9);
  }
  else
  {
    COperationStatusTileRateChart::_DrawChart(this, a2, a3, Width, v9);
    LOBYTE(v8) = *((_BYTE *)this + 2028) != 0;
    COperationStatusTileRateChart::_DrawOverlay(this, a2, a3, v8, cy);
  }
}
