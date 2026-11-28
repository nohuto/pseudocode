/*
 * XREFs of ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18037A374
 * Callers:
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x18036F9F8 (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ExitInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x18036FA74 (-ExitInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 * Callees:
 *     ?_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AEAA?AW4RateChartModeFlags@1@W4RateChartModes@1@@Z @ 0x18037A53C (-_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AEAA-AW4RateChartModeFlags@1@W4.c)
 *     ?_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x180381744 (-_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180381C88 (-_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z @ 0x180383BEC (-_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z.c)
 *     ?_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x180383C50 (-_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4Rate.c)
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_ExitModeCore(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  int v4; // ebp
  int v5; // eax
  unsigned int v6; // esi

  v3 = 0;
  *(_DWORD *)(a1 + 20) &= ~(unsigned int)COperationStatusTileRateChartAccessibilityHelper::_FlagFromMode(a1, a2);
  v4 = *(_DWORD *)(a1 + 20);
  if ( v4 )
  {
    v3 = 2;
    if ( (v4 & 2) == 0 )
      v3 = (v4 & 1) != 0;
    v5 = COperationStatusTileRateChartAccessibilityHelper::_SetModeCaption(a1, v3);
  }
  else
  {
    v5 = COperationStatusTileRateChartAccessibilityHelper::_SetStateCaption(a1, *(unsigned int *)(a1 + 16));
  }
  v6 = v5;
  if ( v5 >= 0 )
  {
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
      (COperationStatusTileRateChartAccessibilityHelper *)a1,
      (const unsigned __int16 *)(a1 + 56));
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElementMarqueedState(a1, v3);
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_DWORD *)(a1 + 20) = v4;
  }
  return v6;
}
