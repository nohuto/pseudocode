/*
 * XREFs of PopSetupBluetoothChargingNotification
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExSubscribeWnfStateChange
 */

__int64 PopSetupBluetoothChargingNotification()
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  return ExSubscribeWnfStateChange(
           &v1,
           &WNF_BLTH_BLUETOOTH_DEVICE_DOCK_STATUS,
           1,
           0,
           (__int64)PopWnfBluetoothChargingCallback,
           0LL);
}
