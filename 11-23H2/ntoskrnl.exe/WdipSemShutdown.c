/*
 * XREFs of WdipSemShutdown
 * Callers:
 *     WdipSemCleanStart
 *     WdipSemDisableScenario
 *     WdipSemEnableScenario
 *     WdipSemUpdate
 * Callees:
 *     memset
 *     WdipSemClearFrequentScenarioTable
 *     WdipSemDisableAllProviders
 *     WdipSemFreePool
 */

void WdipSemShutdown()
{
  WdipSemDisabledScenarioTable = 0LL;
  WdipSemEnabled = 0;
  WdipSemTimeoutEnabled = 0;
  WdipSemTimeoutValue = 600;
  WdipSemDisableAllProviders();
  WdipDiagLoggerId = 0;
  WdipContextLoggerId = 0;
  memset(WdipSemScenarioTable, 0, 0x208uLL);
  memset(WdipSemProviderTable, 0, 0x2008uLL);
  qword_140C34B08 = 0LL;
  dword_140C34B30 = 0;
  qword_140C34B38 = 0LL;
  qword_140C34B28 = (__int64)&WdipSemEnabledInstanceTable;
  WdipSemEnabledInstanceTable = (__int64)&WdipSemEnabledInstanceTable;
  WdipSemClearFrequentScenarioTable();
  WdipSemFreePool();
}
