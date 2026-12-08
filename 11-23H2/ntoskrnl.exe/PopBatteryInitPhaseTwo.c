/*
 * XREFs of PopBatteryInitPhaseTwo
 * Callers:
 *     PoInitSystem
 * Callees:
 *     EtwRegister
 *     ExSubscribeWnfStateChange
 *     PopBatteryReadOscBits
 *     PopReadUlongPowerKey
 */

char PopBatteryInitPhaseTwo()
{
  NTSTATUS v0; // eax
  __int64 v2; // [rsp+40h] [rbp+8h] BYREF

  PopReadUlongPowerKey(
    L"ChargerWeakDetectionThresholdPercent",
    (unsigned int *)&WeakChargerChargeDropMilliPercent,
    1u,
    1u,
    0xAu,
    100);
  WeakChargerChargeDropMilliPercent *= 1000;
  PopReadUlongPowerKey(
    L"BatteryChargeTrajectoryThresholdPercent",
    (unsigned int *)&BatteryChargeTrajectoryThresholdMilliPercent,
    1u,
    1u,
    0xAu,
    100);
  BatteryChargeTrajectoryThresholdMilliPercent *= 1000;
  v0 = EtwRegister(&BATTERY_ETW_PROVIDER, (PETWENABLECALLBACK)PopBatteryEtwCallback, 0LL, &PopBatteryEtwHandle);
  if ( v0 >= 0 )
  {
    PopBatteryEtwRegistered = 1;
    ExSubscribeWnfStateChange(&v2, &WNF_USB_ERROR_NOTIFICATION, 1, 0, (__int64)PopUsbErrorWNFNotificationCallback, 0LL);
    LOBYTE(v0) = PopBatteryReadOscBits();
  }
  return v0;
}
