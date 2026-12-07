/*
 * XREFs of PopClearHibernateDiagnosticInfo
 * Callers:
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     memset
 */

void *PopClearHibernateDiagnosticInfo()
{
  return memset(&PopHibernateDiagnosticInfo, 0, 0x80uLL);
}
