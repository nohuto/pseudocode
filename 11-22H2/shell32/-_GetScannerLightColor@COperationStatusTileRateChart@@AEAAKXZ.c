/*
 * XREFs of ?_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ @ 0x1803FF6E0
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803F649C (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180406280 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_GetScannerLightColor(COperationStatusTileRateChart *this)
{
  unsigned int ForegroundStdColor; // eax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF

  if ( GetThemeColor(*((HTHEME *)this + 183), 32, *((_DWORD *)this + 515), 3802, &pColor) >= 0 )
    return pColor;
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(*((DirectUI::Element **)this + 1));
  return ColorFromEnumI(ForegroundStdColor);
}
