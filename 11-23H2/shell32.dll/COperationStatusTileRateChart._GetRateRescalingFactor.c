/*
 * XREFs of ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z
 *     ?_UpdateRescalingState@COperationStatusTileRateChart@@AEAAXPEA_N@Z
 * Callees:
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 */

double __fastcall COperationStatusTileRateChart::_GetRateRescalingFactor(COperationStatusTileRateChart *this)
{
  int Height; // eax
  HWND v3; // rcx
  int v4; // esi
  HWND v5; // rcx
  int v6; // ebx
  int SystemFontHeight; // eax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h] BYREF

  Height = DirectUI::Element::GetHeight(*((_QWORD *)this + 1));
  v3 = (HWND)*((_QWORD *)this + 3);
  v9 = 3;
  v4 = Height - 9;
  SHLogicalToPhysicalDPI(v3, 0LL, &v9);
  v5 = (HWND)*((_QWORD *)this + 3);
  v10 = 2;
  SHLogicalToPhysicalDPI(v5, 0LL, &v10);
  v6 = v9 + v10;
  if ( *((_BYTE *)this + 64) )
  {
    SystemFontHeight = *((_DWORD *)this + 38);
    if ( SystemFontHeight <= 0 )
    {
      SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight(this);
    }
    v6 += SystemFontHeight;
  }
  return (double)v6 / (double)v4;
}
