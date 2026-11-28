/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C0086084
 * Callers:
 *     IppGetExternalScopeId @ 0x1C0017980 (IppGetExternalScopeId.c)
 *     IppSendError @ 0x1C0040590 (IppSendError.c)
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppLbPrevalidateReceive @ 0x1C0047288 (IppLbPrevalidateReceive.c)
 *     IppValidateRouteLookup @ 0x1C004A504 (IppValidateRouteLookup.c)
 *     IppFindPathFromPrimitiveIds @ 0x1C006ED40 (IppFindPathFromPrimitiveIds.c)
 *     IppEvaluateSortInformation @ 0x1C0071464 (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C0072A70 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073CAC (IppGetAllBestRouteParameters.c)
 *     IppGetScopeId @ 0x1C0078F78 (IppGetScopeId.c)
 *     IppForwardPackets @ 0x1C008698C (IppForwardPackets.c)
 *     IppUpdateZoneIndices @ 0x1C0092CFC (IppUpdateZoneIndices.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C00AB32C (IppFindDefaultInterfaceForZone.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0182408 (IpInvalidatePathCachedInformation.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0199C5C (IppCommitSetAllMfeParameters.c)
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
