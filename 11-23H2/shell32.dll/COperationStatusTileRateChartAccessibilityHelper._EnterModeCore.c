/*
 * XREFs of ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ
 *     ?EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ
 * Callees:
 *     ?_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AEAA?AW4RateChartModeFlags@1@W4RateChartModes@1@@Z
 *     ?_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z
 *     ?_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore(__int64 a1, int a2)
{
  int v4; // edi
  __int64 v5; // rcx

  v4 = COperationStatusTileRateChartAccessibilityHelper::_SetModeCaption(a1, a2);
  if ( v4 >= 0 )
  {
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
      (COperationStatusTileRateChartAccessibilityHelper *)a1,
      (const unsigned __int16 *)(a1 + 56));
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElementMarqueedState((__int64 *)a1, a2);
    *(_DWORD *)(a1 + 20) |= COperationStatusTileRateChartAccessibilityHelper::_FlagFromMode(v5, a2);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return (unsigned int)v4;
}
