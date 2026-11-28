/*
 * XREFs of WaitForAndDeleteTimer @ 0x14002B730
 * Callers:
 *     NotifyUnloadConfiguration @ 0x14002B510 (NotifyUnloadConfiguration.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14002BADC (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140036EA8 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WaitForAndDeleteTimer(PTP_TIMER *a1)
{
  TpSetTimer(*a1, 0LL, 0, 0);
  TpWaitForTimer(*a1, 1u);
  TpReleaseTimer(*a1);
  *a1 = 0LL;
}
