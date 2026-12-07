/*
 * XREFs of HalProcessorIdle
 * Callers:
 *     KiHaltOnAddress
 *     PoIdle
 *     PpmIdleDefaultExecute
 *     PpmIdleGuestExecute
 * Callees:
 *     HalpTimerResetProfileAdjustment
 */

void __noreturn HalProcessorIdle()
{
  HalpTimerResetProfileAdjustment();
  _enable();
  __halt();
}
