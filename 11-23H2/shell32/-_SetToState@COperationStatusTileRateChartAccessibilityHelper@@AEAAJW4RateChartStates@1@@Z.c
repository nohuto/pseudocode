/*
 * XREFs of ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180405114
 * Callers:
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1803F7CF0 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x1803F7F90 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1803F88B0 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1803F8BF0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1803F9350 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z @ 0x1801BD6CC (-_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z.c)
 *     ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180404CDC (-_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_SetToState(__int64 a1, int a2)
{
  int v4; // edi

  if ( *(_DWORD *)(a1 + 16) == a2 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( *(_DWORD *)(a1 + 20) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v4 = COperationStatusTileRateChartAccessibilityHelper::_SetStateCaption(a1, a2);
    if ( v4 >= 0 )
    {
      COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
        (DirectUI::Element **)a1,
        (const unsigned __int16 *)(a1 + 56));
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_DWORD *)(a1 + 16) = a2;
    }
  }
  return (unsigned int)v4;
}
