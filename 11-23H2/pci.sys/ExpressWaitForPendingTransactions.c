/*
 * XREFs of ExpressWaitForPendingTransactions
 * Callers:
 *     PciDevice_Remove
 *     PciDevice_Stop
 *     PciDevice_SurpriseRemoval
 *     PciFunctionLevelDeviceReset
 *     PciPowerDownDeviceByPolicy
 * Callees:
 *     ExpressCheckForPendingTransactions
 *     PciDevice_Delay
 */

bool __fastcall ExpressWaitForPendingTransactions(__int64 a1)
{
  unsigned int i; // ebx
  bool result; // al

  for ( i = 1; ; ++i )
  {
    result = ExpressCheckForPendingTransactions(a1);
    if ( !result || i >= 0xA )
    {
      break;
    }
    PciDevice_Delay(*(_QWORD *)(a1 + 8), 5u);
  }
  return result;
}
