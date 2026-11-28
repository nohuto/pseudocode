/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x1C01A8364
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C00B0B60 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C015E940 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_1C021E949 != 0;
}
