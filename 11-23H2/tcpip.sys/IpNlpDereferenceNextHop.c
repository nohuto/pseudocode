/*
 * XREFs of IpNlpDereferenceNextHop
 * Callers:
 *     IppDiscoverPhysicalInterfaceRequestComplete
 *     IppInspectAcquireNexthopInterface
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAleStreamLayerChanged
 *     WfpDestroyNextHopCtxt
 *     WfpIsOffloadPossibleEx
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 */

void __fastcall IpNlpDereferenceNextHop(_DWORD *a1)
{
  if ( *a1 == 1634496585 )
  {
    IppDereferenceLocalAddress((__int64)a1);
  }
  else if ( *a1 == 1701736521 )
  {
    IppDereferenceNeighbor((__int64)a1);
  }
}
