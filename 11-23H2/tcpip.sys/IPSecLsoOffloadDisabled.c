/*
 * XREFs of IPSecLsoOffloadDisabled
 * Callers:
 *     WfpCheckIpsecOkOnCalloutMatch
 *     WfpIsOffloadPossibleEx
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_1C021E949 != 0;
}
