/*
 * XREFs of KeKvaShadowingActive
 * Callers:
 *     KeQueryKvaShadowInformation
 *     KeQuerySpeculationControlInformation
 *     PsCreateMinimalProcess
 *     PspDisablePrimaryTokenExchange
 *     sub_1403F621C
 *     sub_140B1B730
 * Callees:
 *     <none>
 */

__int64 KeKvaShadowingActive()
{
  return (unsigned int)KiKvaShadowMode;
}
