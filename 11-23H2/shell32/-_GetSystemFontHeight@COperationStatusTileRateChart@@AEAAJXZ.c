/*
 * XREFs of ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803FEFF0
 * Callers:
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801BA07C (-_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ @ 0x1801BAE6E (-_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ.c)
 * Callees:
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z @ 0x1803FEF4C (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z.c)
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
