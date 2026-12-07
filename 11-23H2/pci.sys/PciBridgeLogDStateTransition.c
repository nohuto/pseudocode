/*
 * XREFs of PciBridgeLogDStateTransition
 * Callers:
 *     <none>
 * Callees:
 *     PciLogDeviceBeginDStateTransition
 *     PciLogDeviceEndDStateTransition
 */

char __fastcall PciBridgeLogDStateTransition(__int64 a1, char a2, unsigned int a3)
{
  if ( a2 )
  {
    return PciLogDeviceBeginDStateTransition(a1, a3, 0);
  }
  else
  {
    return PciLogDeviceEndDStateTransition(a1, a3, 0);
  }
}
