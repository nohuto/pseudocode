/*
 * XREFs of PnpPowerStateTransitionWatchdogPushRecord
 * Callers:
 *     IoBuildPoDeviceNotifyList
 *     PnpSurpriseFailUnsafeDmaDevices
 * Callees:
 *     PoPushPowerStateTransitionRecordWithCallback
 */

__int64 PnpPowerStateTransitionWatchdogPushRecord()
{
  return PoPushPowerStateTransitionRecordWithCallback(
           PsInitialSystemProcess,
           KeGetCurrentThread(),
           0LL,
           PnpPowerStateTransitionWatchdogCallback);
}
