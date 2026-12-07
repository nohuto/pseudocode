/*
 * XREFs of HUBMISC_DsmEventTimer
 * Callers:
 *     <none>
 * Callees:
 *     HUBSM_AddEvent
 */

void __fastcall HUBMISC_DsmEventTimer(PEX_TIMER Timer, PVOID Context)
{
  HUBSM_AddEvent((__int64)Context + 504, 1002);
}
