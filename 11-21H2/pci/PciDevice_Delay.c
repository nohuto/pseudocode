/*
 * XREFs of PciDevice_Delay @ 0x1C001BDE4
 * Callers:
 *     PciStallBetweenPmcsrWrites @ 0x1C001D368 (PciStallBetweenPmcsrWrites.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0020A68 (ExpressWaitForPendingTransactions.c)
 *     PciAttemptDeviceReset @ 0x1C006BA58 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x1C006BC08 (PciAttemptPendingResetRequest.c)
 *     PciFunctionLevelDeviceReset @ 0x1C006BE5C (PciFunctionLevelDeviceReset.c)
 *     PciSecondaryBusReset @ 0x1C006C0FC (PciSecondaryBusReset.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C0076190 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     PciDevice_DelayByTimePassive @ 0x1C000E4C0 (PciDevice_DelayByTimePassive.c)
 *     PciDevice_GetDelayTime @ 0x1C000E4F0 (PciDevice_GetDelayTime.c)
 */

__int64 __fastcall PciDevice_Delay(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  result = PciDevice_GetDelayTime(a1, a2, &v3);
  if ( (int)result >= 0 )
  {
    PciDevice_DelayByTimePassive(&v3);
    return 0LL;
  }
  return result;
}
