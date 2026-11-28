/*
 * XREFs of PciBridgeLogDStateTransition @ 0x1C0015760
 * Callers:
 *     <none>
 * Callees:
 *     PciLogDeviceEndDStateTransition @ 0x1C000327C (PciLogDeviceEndDStateTransition.c)
 *     PciLogDeviceBeginDStateTransition @ 0x1C000404C (PciLogDeviceBeginDStateTransition.c)
 */

char __fastcall PciBridgeLogDStateTransition(__int64 a1, char a2, unsigned int a3)
{
  if ( a2 )
    return PciLogDeviceBeginDStateTransition(a1, a3, 0);
  else
    return PciLogDeviceEndDStateTransition(a1, a3, 0);
}
