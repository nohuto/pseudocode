/*
 * XREFs of RaidSetUnitPauseTimer
 * Callers:
 *     RaidAdapterPauseUnit
 *     RaidStallDeviceQueue
 * Callees:
 *     RaidRestartIoQueue
 *     RaidResumeUnitQueue
 */

void __fastcall RaidSetUnitPauseTimer(__int64 a1, unsigned int a2)
{
  if ( KeSetCoalescableTimer((PKTIMER)(a1 + 1112), (LARGE_INTEGER)(-10000LL * a2), 0, 0, (PKDPC)(a1 + 1176)) )
  {
    if ( (unsigned int)RaidResumeUnitQueue(a1) )
    {
      RaidRestartIoQueue(a1, 0);
    }
  }
}
