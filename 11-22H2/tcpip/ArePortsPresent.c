/*
 * XREFs of ArePortsPresent @ 0x1C015DECC
 * Callers:
 *     WfpQueueHashV4Header @ 0x1C015E978 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C015EA00 (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C015EE28 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C015EF28 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
