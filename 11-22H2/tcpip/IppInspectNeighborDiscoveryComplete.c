/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C00DD6C2
 * Callers:
 *     IppMapNeighbor @ 0x1C0016C20 (IppMapNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0082270 (IppNotifyNeighborChangeAtPassive.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C008956C (IppDeleteNeighborsUnderNSLock.c)
 *     IppUninitializeNeighbor @ 0x1C00957A8 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C01807A0 (IppDeleteNeighbor.c)
 *     IppNotifyNeighborResolution @ 0x1C0181080 (IppNotifyNeighborResolution.c)
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C015D0FC (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 */

__int64 __fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  int v2; // edx
  bool v3; // cf
  bool v4; // zf
  __int64 v5; // rdx

  v2 = a2 - 5;
  v3 = v2 == 0;
  v4 = v2 == 1;
  v5 = a1;
  LOBYTE(a1) = v3 || v4;
  return WfpDiscoverPhysicalNexthopInterfaceComplete(a1, v5);
}
