/*
 * XREFs of IppInspectNeighborDiscoveryComplete
 * Callers:
 *     IppDeleteNeighbor
 *     IppDeleteNeighborsUnderNSLock
 *     IppFindNextHopAtDpc
 *     IppMapNeighbor
 *     IppNotifyNeighborChangeAtPassive
 *     IppNotifyNeighborResolution
 *     IppUninitializeNeighbor
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
