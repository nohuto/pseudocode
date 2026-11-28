/*
 * XREFs of WaitForAndDeleteTimer @ 0x14001B35C
 * Callers:
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14001A1F4 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     NotifyUnloadConfiguration @ 0x14001B140 (NotifyUnloadConfiguration.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14001BA40 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140039D00 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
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
