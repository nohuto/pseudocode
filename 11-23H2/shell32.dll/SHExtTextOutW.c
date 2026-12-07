/*
 * XREFs of SHExtTextOutW
 * Callers:
 *     ?_DrawWaterlineCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z
 *     ?_FillRectColor@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@1KW4FILLSTATES@@@Z
 *     ?Draw@CMVPToken@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@2PEBU_RECTL@@3P6AH_K@Z4@Z
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z
 *     PickIconDlgProc
 * Callees:
 *     <none>
 */

BOOL __fastcall SHExtTextOutW(HDC hdc, int x, int y, UINT options, RECT *lprect, LPCWSTR lpString, UINT c)
{
  DWORD Layout; // eax

  if ( c )
  {
    Layout = GetLayout(hdc);
    if ( Layout != -1 && (Layout & 1) != 0 )
    {
      --x;
    }
  }
  return ExtTextOutW(hdc, x, y, options, lprect, lpString, c, 0LL);
}
