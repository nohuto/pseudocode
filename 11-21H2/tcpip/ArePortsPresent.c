/*
 * XREFs of ArePortsPresent @ 0x1C014F14C
 * Callers:
 *     WfpQueueHashV4Header @ 0x1C014FC48 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C014FCD0 (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C0150128 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C0150228 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
