/*
 * XREFs of PciDevice_Delay @ 0x1C001B7A0
 * Callers:
 *     PciStallBetweenPmcsrWrites @ 0x1C001D8D8 (PciStallBetweenPmcsrWrites.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0022F2C (ExpressWaitForPendingTransactions.c)
 *     PciAttemptDeviceReset @ 0x1C006CDD4 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x1C006CF84 (PciAttemptPendingResetRequest.c)
 *     PciFunctionLevelDeviceReset @ 0x1C006D698 (PciFunctionLevelDeviceReset.c)
 *     PciSecondaryBusReset @ 0x1C006DC08 (PciSecondaryBusReset.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C007C0A0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     PciDevice_GetDelayTime @ 0x1C001B7E8 (PciDevice_GetDelayTime.c)
 */

__int64 __fastcall PciDevice_Delay(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+18h] BYREF

  Interval.QuadPart = 0LL;
  result = PciDevice_GetDelayTime(a1, a2, &Interval);
  if ( (int)result >= 0 )
  {
    Interval.QuadPart *= -10LL;
    KeDelayExecutionThread(0, 0, &Interval);
    return 0LL;
  }
  return result;
}
