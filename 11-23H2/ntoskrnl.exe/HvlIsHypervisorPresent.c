/*
 * XREFs of HvlIsHypervisorPresent
 * Callers:
 *     sub_140B1B730
 * Callees:
 *     <none>
 */

_BOOL8 HvlIsHypervisorPresent()
{
  return HvlHypervisorConnected != 0;
}
