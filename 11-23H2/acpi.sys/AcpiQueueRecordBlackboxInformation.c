/*
 * XREFs of AcpiQueueRecordBlackboxInformation
 * Callers:
 *     AmliDisableWatchdog
 *     AmliWatchdogTimeoutAction
 * Callees:
 *     <none>
 */

char AcpiQueueRecordBlackboxInformation()
{
  char v0; // cl

  v0 = 0;
  if ( _InterlockedIncrement(&dword_1C006E9C0) == 1 )
  {
    ExQueueWorkItem(&AcpiRecordBlackboxWorkItem, DelayedWorkQueue);
    return 1;
  }
  return v0;
}
