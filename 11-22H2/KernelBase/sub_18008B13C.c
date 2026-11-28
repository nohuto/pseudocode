/*
 * XREFs of sub_18008B13C @ 0x18008B13C
 * Callers:
 *     sub_1800733B8 @ 0x1800733B8 (sub_1800733B8.c)
 *     sub_1800BC1D4 @ 0x1800BC1D4 (sub_1800BC1D4.c)
 *     sub_1800E2CDC @ 0x1800E2CDC (sub_1800E2CDC.c)
 *     sub_180138368 @ 0x180138368 (sub_180138368.c)
 *     sub_180138444 @ 0x180138444 (sub_180138444.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18008B13C(PTP_TIMER Timer)
{
  TpSetTimer(Timer, 0LL, 0, 0);
  TpWaitForTimer(Timer, 1u);
  TpReleaseTimer(Timer);
}
