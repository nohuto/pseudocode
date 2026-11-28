/*
 * XREFs of PciBridgeLogDStateTransition @ 0x1C000E240
 * Callers:
 *     <none>
 * Callees:
 *     PciLogDeviceBeginDStateTransition @ 0x1C000EC78 (PciLogDeviceBeginDStateTransition.c)
 *     PciLogDeviceEndDStateTransition @ 0x1C000ED40 (PciLogDeviceEndDStateTransition.c)
 */

__int64 __fastcall PciBridgeLogDStateTransition(__int64 a1, char a2, unsigned int a3)
{
  if ( a2 )
    return PciLogDeviceBeginDStateTransition(a1, a3, 0LL);
  else
    return PciLogDeviceEndDStateTransition(a1, a3, 0LL);
}
