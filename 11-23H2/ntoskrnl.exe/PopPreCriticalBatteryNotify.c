/*
 * XREFs of PopPreCriticalBatteryNotify
 * Callers:
 *     PopPolicyWorkerThread
 * Callees:
 *     PopPowerAggregatorForceSessionSwitch
 */

__int64 PopPreCriticalBatteryNotify()
{
  PopPowerAggregatorForceSessionSwitch(0x2Du);
  return 0LL;
}
