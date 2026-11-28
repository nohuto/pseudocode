/*
 * XREFs of ?_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1801BA1F2
 * Callers:
 *     ?_PaintOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1801BBA32 (-_PaintOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__@@1_NH@Z @ 0x1801B7BE0 (-BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawChart(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        int cy)
{
  HDC CompatibleDC; // rbx
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v11; // rdi
  HBITMAP v12; // rbp

  CompatibleDC = CreateCompatibleDC(a2->hdc);
  if ( CompatibleDC )
  {
    CompatibleBitmap = CreateCompatibleBitmap(a2->hdc, a4, cy);
    v11 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      v12 = (HBITMAP)SelectObject(CompatibleDC, CompatibleBitmap);
      if ( v12 )
      {
        SendMessageW(*((HWND *)this + 3), 0x318u, (WPARAM)CompatibleDC, 4LL);
        COperationStatusTileRateChart::BitBltToDCAndSelectPreviousBitmap(
          (HWND *)this,
          a2->hdc,
          CompatibleDC,
          v11,
          v12,
          *((_BYTE *)this + 32),
          a3);
      }
      DeleteObject(v11);
    }
    DeleteDC(CompatibleDC);
  }
}
