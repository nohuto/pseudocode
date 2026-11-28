/*
 * XREFs of ExpressCheckForPendingTransactions @ 0x1C00222D8
 * Callers:
 *     PciPowerDownDeviceByPolicy @ 0x1C0003CB4 (PciPowerDownDeviceByPolicy.c)
 *     PciPowerDownDeviceTimerDpc @ 0x1C001D810 (PciPowerDownDeviceTimerDpc.c)
 *     ExpressWaitForPendingTransactions @ 0x1C002303C (ExpressWaitForPendingTransactions.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 */

bool __fastcall ExpressCheckForPendingTransactions(__int64 a1)
{
  __int64 v1; // rcx
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  PciReadDeviceConfig(v1, (unsigned __int8 *)&v3, *(unsigned __int8 *)(v1 + 60) + 10, 2u);
  return (v3 & 0x20) != 0;
}
