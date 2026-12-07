/*
 * XREFs of ?ExitInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ
 * Callers:
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 */

__int64 __fastcall COperationStatusTileRateChart::ExitInterruptedMode(COperationStatusTileRateChart *this)
{
  unsigned int v1; // ebx
  char *v2; // rdi

  v1 = 0;
  if ( *((_BYTE *)this + 122) )
  {
    v2 = (char *)this + 880;
    *((_BYTE *)this + 122) = 0;
    if ( *((_BYTE *)this + 904)
      && (int)COperationStatusTileRateChartAccessibilityHelper::_ExitModeCore((__int64)this + 880, 1) >= 0 )
    {
      v2[24] = 0;
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v1;
}
