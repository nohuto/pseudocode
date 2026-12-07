/*
 * XREFs of ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z
 * Callers:
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ
 *     ?OnError@COperationStatusTile@@UEAAXXZ
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ
 * Callees:
 *     ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z
 *     ?_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z
 *     ?_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z
 *     ?_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z
 *     ?_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ
 */

void __fastcall COperationStatusTileRateChart::_UpdateColors(
        COperationStatusTileRateChart *this,
        int a2,
        unsigned int a3)
{
  *((_DWORD *)this + 515) = a2;
  COperationStatusTileRateChart::_SetFrameColor(this, a2, a3);
  COperationStatusTileRateChart::_SetGridlineColor(this, a2, a3);
  COperationStatusTileRateChart::_SetSeriesColors(this, a2, a3);
  if ( *((_BYTE *)this + 2029) )
  {
    *((_DWORD *)this + 514) = COperationStatusTileRateChart::_GetScannerLightColor(this);
    COperationStatusTileRateChart::_DeleteChartSnapshot(this);
    if ( COperationStatusTileRateChart::_TakeChartSnapshot((HWND *)this) )
    {
      COperationStatusTileRateChart::_RefreshCore((HWND *)this, 2);
    }
  }
}
