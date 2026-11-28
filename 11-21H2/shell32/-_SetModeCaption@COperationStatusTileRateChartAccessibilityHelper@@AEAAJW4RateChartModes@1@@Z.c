/*
 * XREFs of ?_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x180381744
 * Callers:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18037A02C (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18037A374 (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x18025C5D0 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_SetModeCaption(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  int v3; // edx
  int StringW; // eax

  v2 = -2147467259;
  v3 = a2 - 1;
  if ( !v3 )
    return (unsigned int)_FormatMessageFromId(0x819Au, (LPWSTR)(a1 + 56), 0x104u, *(unsigned int *)(a1 + 40));
  if ( v3 == 1 )
  {
    StringW = LoadStringW(g_hinst, 0x819Bu, (LPWSTR)(a1 + 56), 260);
    v2 = 0;
    if ( !StringW )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v2;
}
