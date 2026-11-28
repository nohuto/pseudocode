/*
 * XREFs of ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x18037AF3C
 * Callers:
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1803774D0 (-_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ @ 0x18037AD40 (-_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ.c)
 * Callees:
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z @ 0x18037AE98 (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_GetSystemFontHeight(COperationStatusTileRateChart *this)
{
  unsigned int SystemFontHeight; // edi
  HDC WindowDC; // rax
  HDC v4; // rbx
  HGDIOBJ v5; // rbp

  SystemFontHeight = 0;
  WindowDC = GetWindowDC(*((HWND *)this + 182));
  v4 = WindowDC;
  if ( WindowDC )
  {
    v5 = SelectObject(WindowDC, *((HGDIOBJ *)this + 5));
    if ( v5 )
    {
      SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight(this, v4);
      SelectObject(v4, v5);
    }
    ReleaseDC(*((HWND *)this + 182), v4);
  }
  return SystemFontHeight;
}
