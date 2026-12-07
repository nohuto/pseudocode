/*
 * XREFs of IppGetInterfaceScopeZoneInline
 * Callers:
 *     IpInvalidatePathCachedInformation
 *     IppCommitSetAllMfeParameters
 *     IppEvaluateSortInformation
 *     IppFindDefaultInterfaceForZone
 *     IppFindNextHopAtDpc
 *     IppFindOrCreatePath
 *     IppFindPathFromPrimitiveIds
 *     IppForwardPackets
 *     IppGetAllBestRouteParameters
 *     IppGetExternalScopeId
 *     IppGetScopeId
 *     IppLbPrevalidateReceive
 *     IppSendError
 *     IppUpdateZoneIndices
 *     IppValidateRouteLookup
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetInterfaceScopeZoneInline(unsigned int *a1, int a2)
{
  if ( a2 <= 1 )
  {
    return a1[2];
  }
  if ( a2 >= 14 )
  {
    return **(unsigned int **)a1;
  }
  return a1[a2 + 196] & 0xFFFFFFF;
}
