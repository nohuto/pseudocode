/*
 * XREFs of ?Update@COperationStatusTileRateChartAccessibilityHelper@@QEAAJIIN@Z
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z
 * Callees:
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::Update(
        COperationStatusTileRateChartAccessibilityHelper *this,
        int a2,
        int a3,
        double a4)
{
  if ( a2 > (unsigned int)a3 || !a3 || a4 < 0.0 )
  {
    return 2147942487LL;
  }
  if ( *(_QWORD *)this && *((_DWORD *)this + 2) && !*((_DWORD *)this + 4) && *((_DWORD *)this + 3) )
  {
    return COperationStatusTileRateChartAccessibilityHelper::_UpdateCore(this, a2, a3, a4);
  }
  return 2147549183LL;
}
