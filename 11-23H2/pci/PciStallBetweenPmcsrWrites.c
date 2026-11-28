/*
 * XREFs of PciStallBetweenPmcsrWrites @ 0x1C001D9E8
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0003540 (PciPowerUpDeviceTimerCallback.c)
 *     PciDeviceWaitWakeCancel @ 0x1C001CF50 (PciDeviceWaitWakeCancel.c)
 * Callees:
 *     PciDevice_Delay @ 0x1C001B8B0 (PciDevice_Delay.c)
 */

__int64 __fastcall PciStallBetweenPmcsrWrites(__int64 a1)
{
  if ( KeGetCurrentIrql() >= 2u )
    return 3221225688LL;
  PciDevice_Delay(a1, 7LL);
  return 0LL;
}
