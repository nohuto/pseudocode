/*
 * XREFs of IpNlpDereferenceNextHop @ 0x1C00D0DC0
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x1C0097F64 (WfpAleStreamLayerChanged.c)
 *     WfpIsOffloadPossibleEx @ 0x1C00B0230 (WfpIsOffloadPossibleEx.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C00CE40C (IppInspectAcquireNexthopInterface.c)
 *     WfpDestroyNextHopCtxt @ 0x1C015D06C (WfpDestroyNextHopCtxt.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C016AE80 (WfpAlepAuthorizeCompletionCommon.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C019D1A8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 */

__int64 __fastcall IpNlpDereferenceNextHop(unsigned int *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( (_DWORD)result == 1634496585 )
    return IppDereferenceLocalAddress((__int64)a1);
  if ( (_DWORD)result == 1701736521 )
    return IppDereferenceNeighbor((__int64)a1);
  return result;
}
