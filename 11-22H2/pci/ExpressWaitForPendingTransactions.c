/*
 * XREFs of ExpressWaitForPendingTransactions @ 0x1C0022F2C
 * Callers:
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0003CB4 (PciPowerDownDeviceByPolicy.c)
 *     PciDevice_SurpriseRemoval @ 0x1C001BE10 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C006BFF0 (PciDevice_Stop.c)
 *     PciFunctionLevelDeviceReset @ 0x1C006D698 (PciFunctionLevelDeviceReset.c)
 * Callees:
 *     PciDevice_Delay @ 0x1C001B7A0 (PciDevice_Delay.c)
 *     ExpressCheckForPendingTransactions @ 0x1C00221C8 (ExpressCheckForPendingTransactions.c)
 */

bool __fastcall ExpressWaitForPendingTransactions(__int64 a1)
{
  unsigned int i; // ebx
  bool result; // al

  for ( i = 1; ; ++i )
  {
    result = ExpressCheckForPendingTransactions(a1);
    if ( !result || i >= 0xA )
      break;
    PciDevice_Delay(*(_QWORD *)(a1 + 8), 5LL);
  }
  return result;
}
