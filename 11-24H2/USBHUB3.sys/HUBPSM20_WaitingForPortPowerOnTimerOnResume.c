/*
 * XREFs of HUBPSM20_WaitingForPortPowerOnTimerOnResume
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_StartPortPowerOnTimer
 */

__int64 __fastcall HUBPSM20_WaitingForPortPowerOnTimerOnResume(__int64 a1)
{
  HUBMISC_StartPortPowerOnTimer(*(__int64 **)(a1 + 960));
  return 1000LL;
}
