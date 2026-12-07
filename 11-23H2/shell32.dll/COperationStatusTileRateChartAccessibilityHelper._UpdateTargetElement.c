/*
 * XREFs of ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z
 * Callers:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
        COperationStatusTileRateChartAccessibilityHelper *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rcx
  int v5; // ebx

  v4 = *(_QWORD *)this;
  if ( v4 )
  {
    v5 = DirectUI::Element::SetAccName(v4, (__int64)a2);
    if ( v5 >= 0 )
    {
      DirectUI::Element::SetAccValue(*(_QWORD *)this, (__int64)a2);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}
