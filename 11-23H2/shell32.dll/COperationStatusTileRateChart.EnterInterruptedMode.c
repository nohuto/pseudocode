/*
 * XREFs of ?EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ
 * Callers:
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ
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
      && (int)COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore((__int64)this + 880, 1) >= 0 )
    {
      *((_BYTE *)this + 904) = 1;
    }
  }
  return v1;
}
