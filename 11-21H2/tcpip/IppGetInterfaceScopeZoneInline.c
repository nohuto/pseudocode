/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C0087E54
 * Callers:
 *     IppFindDefaultInterfaceForZone @ 0x1C0003A38 (IppFindDefaultInterfaceForZone.c)
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppGetAllBestRouteParameters @ 0x1C003A280 (IppGetAllBestRouteParameters.c)
 *     IppValidatePathUnderLock @ 0x1C003D200 (IppValidatePathUnderLock.c)
 *     IppFindSourceAtDpcHelper @ 0x1C003D5CC (IppFindSourceAtDpcHelper.c)
 *     IppLbPrevalidateReceive @ 0x1C003FD34 (IppLbPrevalidateReceive.c)
 *     IppIsSourceInterfaceUsableForDestination @ 0x1C0041900 (IppIsSourceInterfaceUsableForDestination.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppEvaluateSortInformation @ 0x1C0054060 (IppEvaluateSortInformation.c)
 *     IppValidateRouteLookup @ 0x1C0067598 (IppValidateRouteLookup.c)
 *     IppGetScopeId @ 0x1C0067678 (IppGetScopeId.c)
 *     IppForwardPackets @ 0x1C0086CF4 (IppForwardPackets.c)
 *     IppFindPathFromPrimitiveIds @ 0x1C008DCB0 (IppFindPathFromPrimitiveIds.c)
 *     IppGetExternalScopeId @ 0x1C008DF20 (IppGetExternalScopeId.c)
 *     IppUpdateZoneIndices @ 0x1C009B14C (IppUpdateZoneIndices.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01745D8 (IpInvalidatePathCachedInformation.c)
 *     IppCommitSetAllMfeParameters @ 0x1C018C8EC (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetInterfaceScopeZoneInline(unsigned int *a1, int a2)
{
  if ( a2 <= 1 )
    return a1[2];
  if ( a2 < 14 )
    return a1[a2 + 194] & 0xFFFFFFF;
  return **(unsigned int **)a1;
}
