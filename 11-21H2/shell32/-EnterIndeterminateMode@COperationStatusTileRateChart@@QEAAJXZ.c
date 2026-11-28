/*
 * XREFs of ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x18036F860
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x180381398 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 * Callees:
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x18016BEE2 (-_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18016BFCA (-_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ @ 0x18036F900 (-EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ.c)
 *     ?_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ @ 0x18037AE00 (-_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ.c)
 *     ?_HideSeries@COperationStatusTileRateChart@@AEAAXXZ @ 0x18037B580 (-_HideSeries@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x18037FDF0 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18038287C (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

__int64 __fastcall COperationStatusTileRateChart::EnterIndeterminateMode(COperationStatusTileRateChart *this)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( *((_BYTE *)this + 2029) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    *((_QWORD *)this + 256) = 0LL;
    *((_QWORD *)this + 255) = 0xBFF0000000000000uLL;
    *((_DWORD *)this + 514) = COperationStatusTileRateChart::_GetScannerLightColor(this);
    COperationStatusTileRateChart::_HideSeries(this);
    *((_WORD *)this + 1014) = 257;
    if ( COperationStatusTileRateChart::_TakeChartSnapshot((HWND *)this) )
      COperationStatusTileRateChart::_RefreshCore(this, 2LL);
    if ( COperationStatusTileRateChart::_TryStopRefreshing(this) )
      COperationStatusTileRateChart::_StartIndeterminateRefresh(this);
    COperationStatusTileRateChartAccessibilityHelper::EnterIndeterminateMode((COperationStatusTileRateChart *)((char *)this + 880));
  }
  return v1;
}
