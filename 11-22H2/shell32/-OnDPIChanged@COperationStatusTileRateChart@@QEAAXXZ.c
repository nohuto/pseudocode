/*
 * XREFs of ?OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ @ 0x1803F849C
 * Callers:
 *     ?_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1801BB6C0 (-_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x1803F6EBC (-GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z.c)
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x18040622C (-_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x18040630C (-_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 */

void __fastcall COperationStatusTileRateChart::OnDPIChanged(HFONT *this)
{
  HFONT v2; // rcx

  COperationStatusTileRateChart::_UpdateChartViewThemeState((COperationStatusTileRateChart *)this);
  COperationStatusTileRateChart::_UpdateProgressThemeState((COperationStatusTileRateChart *)this);
  v2 = this[5];
  if ( v2 )
  {
    DeleteObject(v2);
    this[5] = 0LL;
  }
  COperationStatusTileRateChart::GetSystemFont((COperationStatusTileRateChart *)this, this + 5);
  COperationStatusTileRateChart::_RefreshCore((HWND *)this, *((_BYTE *)this + 2029) != 0 ? 2 : 0);
}
