/*
 * XREFs of ArePortsPresent @ 0x1C015EA8C
 * Callers:
 *     WfpQueueHashV4Header @ 0x1C015F538 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C015F5C0 (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C015F9E8 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C015FAE8 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
