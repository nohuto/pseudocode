/*
 * XREFs of ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ
 * Callees:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::EnterIndeterminateMode(
        COperationStatusTileRateChartAccessibilityHelper *this)
{
  __int64 result; // rax

  if ( *((_BYTE *)this + 25) )
  {
    return 2147549183LL;
  }
  result = COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore((__int64)this, 2);
  if ( (int)result >= 0 )
  {
    *((_BYTE *)this + 25) = 1;
  }
  return result;
}
