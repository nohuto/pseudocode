/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C00CED08
 * Callers:
 *     IppMapNeighbor @ 0x1C0002D6C (IppMapNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0084E70 (IppNotifyNeighborChangeAtPassive.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C009185C (IppDeleteNeighborsUnderNSLock.c)
 *     IppUninitializeNeighbor @ 0x1C009D380 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C0172DE0 (IppDeleteNeighbor.c)
 *     IppNotifyNeighborResolution @ 0x1C01734D0 (IppNotifyNeighborResolution.c)
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C014CA00 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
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
