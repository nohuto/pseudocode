/*
 * XREFs of IpNlpDereferenceNextHop @ 0x1C00D16F0
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x1C00986E4 (WfpAleStreamLayerChanged.c)
 *     WfpIsOffloadPossibleEx @ 0x1C00B0B60 (WfpIsOffloadPossibleEx.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C00CED3C (IppInspectAcquireNexthopInterface.c)
 *     WfpDestroyNextHopCtxt @ 0x1C015DC2C (WfpDestroyNextHopCtxt.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C016BAF0 (WfpAlepAuthorizeCompletionCommon.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C019DF08 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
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
