/*
 * XREFs of ExpressWaitForPendingTransactions @ 0x1C0020A68
 * Callers:
 *     PciPowerDownDeviceByPolicy @ 0x1C0008384 (PciPowerDownDeviceByPolicy.c)
 *     PciDevice_Remove @ 0x1C000D3A0 (PciDevice_Remove.c)
 *     PciDevice_Stop @ 0x1C006AB20 (PciDevice_Stop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C006AC40 (PciDevice_SurpriseRemoval.c)
 *     PciFunctionLevelDeviceReset @ 0x1C006BE5C (PciFunctionLevelDeviceReset.c)
 * Callees:
 *     PciDevice_Delay @ 0x1C001BDE4 (PciDevice_Delay.c)
 *     ExpressCheckForPendingTransactions @ 0x1C0020088 (ExpressCheckForPendingTransactions.c)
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
    PciDevice_Delay(*(_QWORD *)(a1 + 8), 5u);
  }
  return result;
}
