/*
 * XREFs of HvlIsRootPowerSchedulerQosPresent
 * Callers:
 *     PpmCheckInitProcessors
 * Callees:
 *     <none>
 */

char HvlIsRootPowerSchedulerQosPresent()
{
  return BYTE2(HvlpFlags) & 1;
}
