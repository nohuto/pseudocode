/*
 * XREFs of PopClearShutdownMarker
 * Callers:
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     <none>
 */

void PopClearShutdownMarker()
{
  PopBsdShutdownInProgress = 0;
}
