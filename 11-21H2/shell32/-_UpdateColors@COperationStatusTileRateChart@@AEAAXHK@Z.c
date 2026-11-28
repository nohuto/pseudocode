/*
 * XREFs of ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180382BD4
 * Callers:
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x180371D20 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x180371FC0 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1803728E0 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x180372C70 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x180373600 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x180376414 (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 * Callees:
 *     ?_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18016BFCA (-_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ @ 0x180378BA4 (-_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ @ 0x18037AE00 (-_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x18037FDF0 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1803811FC (-_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1803812B4 (-_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180381A24 (-_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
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
      COperationStatusTileRateChart::_RefreshCore((HWND *)this, 2);
  }
}
