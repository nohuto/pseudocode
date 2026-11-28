/*
 * XREFs of ?EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803F6574
 * Callers:
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803F9510 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801BC59A (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1803FEBB8 (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::EnterInterruptedMode(COperationStatusTileRateChart *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_BYTE *)this + 122) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    *((_BYTE *)this + 122) = 1;
    COperationStatusTileRateChart::_TryStopRefreshing(this);
    if ( !*((_BYTE *)this + 904)
      && (int)COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore((char *)this + 880, 1LL) >= 0 )
    {
      *((_BYTE *)this + 904) = 1;
    }
  }
  return v1;
}
