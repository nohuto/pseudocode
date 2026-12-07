/*
 * XREFs of ?_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ
 * Callers:
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall COperationStatusTileRateChart::_GetScannerLightColor(COperationStatusTileRateChart *this)
{
  unsigned int ForegroundStdColor; // eax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF

  if ( GetThemeColor(*((HTHEME *)this + 183), 32, *((_DWORD *)this + 515), 3802, &pColor) >= 0 )
  {
    return pColor;
  }
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(*((_QWORD *)this + 1));
  return ColorFromEnumI(ForegroundStdColor);
}
