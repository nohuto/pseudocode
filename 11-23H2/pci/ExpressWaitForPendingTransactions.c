/*
 * XREFs of ExpressWaitForPendingTransactions @ 0x1C002303C
 * Callers:
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0003CB4 (PciPowerDownDeviceByPolicy.c)
 *     PciDevice_SurpriseRemoval @ 0x1C001BF20 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C006C040 (PciDevice_Stop.c)
 *     PciFunctionLevelDeviceReset @ 0x1C006D6E8 (PciFunctionLevelDeviceReset.c)
 * Callees:
 *     PciDevice_Delay @ 0x1C001B8B0 (PciDevice_Delay.c)
 *     ExpressCheckForPendingTransactions @ 0x1C00222D8 (ExpressCheckForPendingTransactions.c)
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
