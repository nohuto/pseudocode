/*
 * XREFs of ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1803FEBB8
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ @ 0x1803F653C (-EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ.c)
 *     ?EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803F6574 (-EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 * Callees:
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z @ 0x1801BD25C (-_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z.c)
 *     ?_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1801BD2BE (-_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4Rate.c)
 *     ?_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AEAA?AW4RateChartModeFlags@1@W4RateChartModes@1@@Z @ 0x1803FEFB4 (-_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AEAA-AW4RateChartModeFlags@1@W4.c)
 *     ?_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x180404FB8 (-_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore(__int64 a1, unsigned int a2)
{
  int v4; // edi
  __int64 v5; // rcx

  v4 = COperationStatusTileRateChartAccessibilityHelper::_SetModeCaption();
  if ( v4 >= 0 )
  {
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
      (DirectUI::Element **)a1,
      (const unsigned __int16 *)(a1 + 56));
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElementMarqueedState((DirectUI::Element **)a1, a2);
    *(_DWORD *)(a1 + 20) |= COperationStatusTileRateChartAccessibilityHelper::_FlagFromMode(v5, a2);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return (unsigned int)v4;
}
