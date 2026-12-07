/*
 * XREFs of PnpPowerStateTransitionWatchdogPopRecord
 * Callers:
 *     IoBuildPoDeviceNotifyList
 * Callees:
 *     PoDelistPowerStateTransitionBlocker
 */

__int64 PnpPowerStateTransitionWatchdogPopRecord()
{
  return PoDelistPowerStateTransitionBlocker();
}
