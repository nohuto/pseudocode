/*
 * XREFs of ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ @ 0x18037AD40
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x1803773B4 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z.c)
 *     ?_UpdateRescalingState@COperationStatusTileRateChart@@AEAAXPEA_N@Z @ 0x1803833B0 (-_UpdateRescalingState@COperationStatusTileRateChart@@AEAAXPEA_N@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180060308 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x18037AF3C (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 */

double __fastcall COperationStatusTileRateChart::_GetRateRescalingFactor(DirectUI::Element **this)
{
  int Height; // eax
  HWND v3; // rcx
  int v4; // esi
  HWND v5; // rcx
  int v6; // ebx
  int SystemFontHeight; // eax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h] BYREF

  Height = DirectUI::Element::GetHeight(this[1]);
  v3 = (HWND)this[3];
  v9 = 3;
  v4 = Height - 9;
  SHLogicalToPhysicalDPI(v3, 0LL, &v9);
  v5 = (HWND)this[3];
  v10 = 2;
  SHLogicalToPhysicalDPI(v5, 0LL, &v10);
  v6 = v9 + v10;
  if ( *((_BYTE *)this + 64) )
  {
    SystemFontHeight = *((_DWORD *)this + 38);
    if ( SystemFontHeight <= 0 )
      SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight((COperationStatusTileRateChart *)this);
    v6 += SystemFontHeight;
  }
  return (double)v6 / (double)v4;
}
