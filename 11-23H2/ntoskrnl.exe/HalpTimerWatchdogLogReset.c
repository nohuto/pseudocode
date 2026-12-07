/*
 * XREFs of HalpTimerWatchdogLogReset
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     DbgPrint
 *     EtwWrite
 *     HalpTimerWatchdogGeneratedLastReset
 */

char HalpTimerWatchdogLogReset()
{
  char result; // al

  result = HalpTimerWatchdogGeneratedLastReset();
  if ( result )
  {
    if ( HalpDiagnosticEventsRegistered )
    {
      EtwWrite(HalpDiagnosticEventHandle, &HAL_ETW_EVENT_WATCHDOG_TRIGGERED, 0LL, 0, 0LL);
      return DbgPrint("System was rebooted due to system watchdog timeout.\n");
    }
  }
  return result;
}
