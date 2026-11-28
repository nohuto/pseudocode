/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x1C019A234
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C002C5D0 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C014E640 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_1C0215231 != 0;
}
