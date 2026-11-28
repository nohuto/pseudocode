/*
 * XREFs of CreateThreadpoolTimer @ 0x180073380
 * Callers:
 *     sub_180005334 @ 0x180005334 (sub_180005334.c)
 *     sub_180073760 @ 0x180073760 (sub_180073760.c)
 *     sub_18008759C @ 0x18008759C (sub_18008759C.c)
 *     sub_1800E2CDC @ 0x1800E2CDC (sub_1800E2CDC.c)
 *     sub_180138F90 @ 0x180138F90 (sub_180138F90.c)
 *     sub_180139220 @ 0x180139220 (sub_180139220.c)
 * Callees:
 *     <none>
 */

PTP_TIMER __stdcall CreateThreadpoolTimer(PTP_TIMER_CALLBACK pfnti, PVOID pv, PTP_CALLBACK_ENVIRON pcbe)
{
  int v3; // eax
  PTP_TIMER Timer; // [rsp+48h] [rbp+20h] BYREF

  v3 = TpAllocTimer(&Timer, pfnti, pv, pcbe);
  if ( v3 >= 0 )
    return Timer;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
  return 0LL;
}
