/*
 * XREFs of HvlDummyInterruptCallback
 * Callers:
 *     KiHvInterruptSubDispatch
 *     KiVmbusInterruptSubDispatch
 * Callees:
 *     HvlPerformEndOfInterrupt
 */

void HvlDummyInterruptCallback()
{
  HvlPerformEndOfInterrupt();
}
