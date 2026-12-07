/*
 * XREFs of WdipSemClearFrequentScenarioTable
 * Callers:
 *     WdipSemInitializeGlobalState
 *     WdipSemShutdown
 * Callees:
 *     memset
 */

void *WdipSemClearFrequentScenarioTable()
{
  void *result; // rax

  result = memset(WdipSemFrequentScenarioTable, 0, 0x408uLL);
  qword_140C34F48 = 0LL;
  return result;
}
