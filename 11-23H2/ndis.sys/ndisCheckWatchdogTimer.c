/*
 * XREFs of ?ndisCheckWatchdogTimer@@YAEXZ
 * Callers:
 *     ndis5InterruptDpc
 * Callees:
 *     __security_check_cookie
 */

bool ndisCheckWatchdogTimer(void)
{
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+20h] [rbp-28h] BYREF

  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  return KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
      && ndisDpcWatchdogLimit
      && WatchdogInformation.DpcWatchdogCount < ndisDpcWatchdogLimit;
}
