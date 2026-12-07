/*
 * XREFs of ?IsCurrentThreadRTL@@YA_NXZ
 * Callers:
 *     ??0COperationStatusService@@AEAA@XZ
 *     ??0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z
 */

char IsCurrentThreadRTL(void)
{
  char v0; // bl
  LANGID ThreadUILanguage; // ax

  v0 = 0;
  ThreadUILanguage = GetThreadUILanguage();
  if ( ThreadUILanguage )
  {
    return (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
  }
  return v0;
}
