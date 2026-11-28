/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C0086A24
 * Callers:
 *     IppGetExternalScopeId @ 0x1C0017980 (IppGetExternalScopeId.c)
 *     IppSendError @ 0x1C0040A60 (IppSendError.c)
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 *     IppLbPrevalidateReceive @ 0x1C0047758 (IppLbPrevalidateReceive.c)
 *     IppValidateRouteLookup @ 0x1C004AC94 (IppValidateRouteLookup.c)
 *     IppFindPathFromPrimitiveIds @ 0x1C006F5A0 (IppFindPathFromPrimitiveIds.c)
 *     IppEvaluateSortInformation @ 0x1C0071CC4 (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C00732D0 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007450C (IppGetAllBestRouteParameters.c)
 *     IppGetScopeId @ 0x1C0079918 (IppGetScopeId.c)
 *     IppForwardPackets @ 0x1C008732C (IppForwardPackets.c)
 *     IppUpdateZoneIndices @ 0x1C009347C (IppUpdateZoneIndices.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C00ABBAC (IppFindDefaultInterfaceForZone.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0183148 (IpInvalidatePathCachedInformation.c)
 *     IppCommitSetAllMfeParameters @ 0x1C019A9BC (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetInterfaceScopeZoneInline(unsigned int *a1, int a2)
{
  if ( a2 <= 1 )
    return a1[2];
  if ( a2 >= 14 )
    return **(unsigned int **)a1;
  return a1[a2 + 196] & 0xFFFFFFF;
}
