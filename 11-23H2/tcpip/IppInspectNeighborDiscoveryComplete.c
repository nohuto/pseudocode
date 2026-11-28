/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C00DE402
 * Callers:
 *     IppMapNeighbor @ 0x1C0016C20 (IppMapNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0082C10 (IppNotifyNeighborChangeAtPassive.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C0089CEC (IppDeleteNeighborsUnderNSLock.c)
 *     IppUninitializeNeighbor @ 0x1C0095F28 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C01814E0 (IppDeleteNeighbor.c)
 *     IppNotifyNeighborResolution @ 0x1C0181DC0 (IppNotifyNeighborResolution.c)
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C015DCBC (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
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
