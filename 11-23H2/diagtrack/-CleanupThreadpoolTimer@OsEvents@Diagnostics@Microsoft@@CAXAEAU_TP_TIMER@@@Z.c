/*
 * XREFs of ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18011FDBC
 * Callers:
 *     ??1OsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x18017C1FC (--1OsEvents@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(PTP_TIMER pti)
{
  SetThreadpoolTimer(pti, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(pti, 1);
  CloseThreadpoolTimer(pti);
}
